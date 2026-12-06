#include <iostream>

using namespace std;

int main()
{
    int a = 10;
    int b = 20;

    // Con tro toi hang: khong the sua gia tri qua con tro,
    // nhung co the cho con tro tro sang bien khac.
    const int* ptrToConst = &a;
    cout << "Gia tri qua ptrToConst: " << *ptrToConst << '\n';
    // *ptrToConst = 15; // Loi: khong the sua gia tri qua con tro nay.
    ptrToConst = &b;    // Hop le: doi dia chi ma con tro tro toi.
    cout << "Sau khi doi dia chi: " << *ptrToConst << "\n\n";

    // Con tro hang: dia chi con tro khong doi,
    // nhung co the sua gia tri bien thong qua con tro.
    int* const constPtr = &a;
    cout << "Gia tri qua constPtr: " << *constPtr << '\n';
    *constPtr = 15; // Hop le: sua gia tri cua a.
    cout << "Gia tri moi cua a: " << a << '\n';
    // constPtr = &b; // Loi: khong the doi dia chi cua con tro hang.

    return 0;
}