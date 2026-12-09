g++ -shared math1.cpp -o math1.dll  
g++ shell.cpp -L. -lmath1 -o shell.exe