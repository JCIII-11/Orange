cd libraries
gfortran -shared lstat2.f90 -o lstat.dll
move lstat.dll ..
cd ..
g++ -shared math1.cpp -L. -llstat -lgfortran -o math1.dll  
g++ shell.cpp -L. -lmath1 -llstat -lgfortran -o shell.exe 

