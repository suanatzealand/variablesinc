mkdir -p build
clear
gcc src/unitTest.c src/libs/unity/unity.c -o build/unitTest.exe -DUNITY_OUTPUT_COLOR
./build/unitTest.exe
rm build/unitTest.exe