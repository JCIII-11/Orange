module lmatrix
	use iso_c_binding
	use, intrinsic :: iso_fortran_env, only: dp => real64
	implicit none
contains

! (C) 2026 Morton Rowell (JCIII-11)
!   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007

subroutine tmatrix(A,B,n,m) bind(C, name="tmatrix")
	integer(c_int),value :: n, m
	real(c_double),intent(in) :: A(n,m)
	real(c_double),intent(out) :: B(m,n)

	B = transpose(A)

end subroutine tmatrix

subroutine mmul(A,B,C,n,k,m) bind(C, name="mmul")
	integer(c_int),value :: n,k,m
	real(c_double),intent(in):: A(n,k), B(k,m)
	real(c_double),intent(out):: C(n,m)

	C = matmul(A,B)
end subroutine mmul
	
function fdet(A) result(d)
	real(dp), intent(in) :: A(:,:)
	real(dp) :: d
	real(dp), allocatable :: M(:,:)
	real(dp) :: line(size(A,2)), factor
	integer :: n, i, k, p

	n = size(A,1)
	if(n /= size(A,2)) then
		print*,'!ERROR: matrix must be square'
		error stop "matrix must be square" 
	end if

	M = A
	d = 1.0_dp

	do k = 1, n
		p = k - 1 + maxloc(abs(M(k:n, k)), dim=1)

		if (M(p,k) == 0.0_dp) then
			d = 0.0_dp
			return
		end if

		if(p /= k) then
			line = M(k,:)
			M(k,:) = M(p,:)
			M(p,:) = line
			d = -d
		end if

		d = d*M(k,k)

		do i = k + 1, n
			factor = M(i,k)/M(k,k)
			M(i,k:n) = M(i,k:n) - factor * M(k,k:n)
		end do
	end do
end function fdet

function det_c(A, n) bind(C, name="det_c") result(d)
	integer(c_int), value :: n
	real(c_double), intent(in) :: A(n,n)
	real(c_double) :: d

	d = fdet(real(A,dp))
end function det_c 
end module lmatrix
