#include <iostream>
#include "MyArray.h"
using namespace std;

int main()
{
    // 样例1：长度相同
    MyArray A(3), B(3);
    A.set(0,6); A.set(1,8); A.set(2,9);
    B.set(0,3); B.set(1,2); B.set(2,4);

    cout << "A = "; A.display(); cout << endl;
    cout << "B = "; B.display(); cout << endl;

    MyArray ABmerge = A.merge(B);
    cout << "A merge B = "; ABmerge.display(); cout << endl;

    MyArray AplusB = A.add(B);
    cout << "A + B = "; AplusB.display(); cout << endl;

    MyArray AsubB = A.subtract(B);
    cout << "A - B = "; AsubB.display(); cout << endl;

    MyArray AmulB = A.multiply(B);
    cout << "A * B = "; AmulB.display(); cout << endl;

    MyArray AdivB = A.divide(B);
    cout << "A / B = "; AdivB.display(); cout << "\n\n";

    // 样例2：长度不一样
    MyArray C(3), D(2);
    C.set(0,1); C.set(1,2); C.set(2,3);
    D.set(0,4); D.set(1,5);
    cout << "C = "; C.display(); cout << endl;
    cout << "D = "; D.display(); cout << endl;
    MyArray CplusD = C.add(D);
    cout << "C + D = "; CplusD.display(); cout << "\n\n";

    // 测试深拷贝：修改C2，原C不变
    MyArray C2 = C;
    C2.set(0, 999);
    cout << "测试深拷贝：" << endl;
    cout << "原C: "; C.display(); cout << endl;
    cout << "拷贝C2(修改首元素后): "; C2.display(); cout << endl;

    return 0;
}
