module lmatrix
	use iso_c_binding
	implicit none
contains

! (C) 2026 Morton Rowell (JCIII-11)
!   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007

subroutine tmatrix(A,B,n,m) bind(C, name="tmatrix")
	integer(c_int),value :: n, m
	real(c_double),intent(in) :: A(n,m)
	real(c_double),intent(out) :: B(n,m)

	B = transpose(A)

end subroutine
end module lmatrix