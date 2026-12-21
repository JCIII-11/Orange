module lstat2
	use iso_c_binding
contains

! (C) 2026 Morton Rowell (JCIII-11)
!   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007

function svariance(arr,n,a) result(total) bind(c,name="svariance") ! gets the sample variance of an array
	implicit none

	integer(c_int), value::n
	real(c_double), value::a
	real(c_double), intent(in)::arr(n)
	real(c_double)::total

	integer(c_int)::i
	real(c_double)::s

	total = 0.0_c_double
	s = 0.0_c_double

	do i = 1_c_int, n
		s = s + (arr(i) - a)**2
	end do 

	total = s/real(n-1_c_int,kind=c_double)

end function svariance

function pvariance(arr,n,a) result(total) bind(c,name="pvariance") ! gets the poblational variance of an array
	implicit none

	integer(c_int), value::n
	real(c_double), value::a
	real(c_double), intent(in)::arr(n)
	real(c_double)::total

	integer(c_int)::i
	real(c_double)::s

	total = 0.0_c_double
	s = 0.0_c_double

	do i = 1_c_int, n
		s = s + (arr(i) - a)**2
	end do

	total = s/real(n,kind=c_double)
end function pvariance
end module