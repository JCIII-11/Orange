g++ -shared -o math1.dll math1.cpp
g++ shell.cpp -L. -lmath1 -o shell.exe