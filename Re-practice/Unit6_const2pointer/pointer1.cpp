#include <iostream>

using namespace std;

int main()
{
    int b = 15;
    //cho mot bien b
    const int * a = &b;
    //con tro a nhan dia chi bien b, bien const
    //bien b co the thay doi, vi bien b co dia chi rieng biet
    b = 27;
    int c = 15;
    // a khong the thay doi nen dong sau khong hop le
    //*a = 30;
    a = &c;
    cout << *a; 
    const int * const ptr = &b;
    //khi đó vẫn không thể sửa giá trị qua a, và cũng không thể gán a trỏ sang nơi khác.
    //ptr = &a; bi loi.
    b = 222;
    cout << *ptr;
    return 0;
}