module lmatrix
	use iso_c_binding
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

subroutine matrixm(A,B,C,n,k,m) bind(C, name="matrixm")
	integer(c_int),value :: n,k,m
	real(c_double),intent(in):: A(n,k), B(k,m)
	real(c_double),intent(out):: C(n,m)

	C = matmul(A,B)
end subroutine matrixm
end module lmatrix
