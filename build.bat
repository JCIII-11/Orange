cd lib
gfortran -shared lstat2.f90 -o lstat.dll
g++ -shared math1.cpp -L. -llstat -lgfortran -o math1.dll
move lstat.dll ..
move math1.dll ..
cd ..  
g++ shell.cpp -L. -lmath1 -llstat -lgfortran -o shell.exe 

