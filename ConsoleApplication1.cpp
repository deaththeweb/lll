#include <iostream>
#include <clocale>
#include <cstdlib>

using namespace std;



int main() {
    system("chcp 65001 > nul");
    setlocale(LC_ALL, ".UTF8");

    cout << "Hello world!";

    return 0;
}