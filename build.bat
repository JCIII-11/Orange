cd lib
gfortran -shared lstat2.f90 -o lstat.dll
gfortran -shared lmatrix.f90 -o lmatrix.dll
g++ -shared math1.cpp -L. -llstat -llmatrix -lgfortran -o math1.dll
move lstat.dll ..
move math1.dll ..
move lmatrix.dll ..
cd ..  
g++ shell.cpp -L. -lmath1 -llstat -llmatrix -lgfortran -o shell.exe 

