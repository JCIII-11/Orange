module lstat2
	use iso_c_binding
contains

function svariance(arr,n,a) result(total) bind(c,name="svariance")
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

end function
end module