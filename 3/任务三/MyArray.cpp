#include "MyArray.h"
#include <iostream>
using namespace std;

// 默认构造：空数组
MyArray::MyArray()
{
    p = nullptr;
    N = 0;
}

// 带参构造，n个元素初始化为value
MyArray::MyArray(int n, int value)
{
    if (n <= 0)
    {
        p = nullptr;
        N = 0;
        return;
    }
    N = n;
    p = new int[N];
    for (int i = 0; i < N; ++i)
    {
        p[i] = value;
    }
}

// 拷贝构造【深拷贝】
MyArray::MyArray(const MyArray &other)
{
    N = other.N;
    if (N <= 0)
    {
        p = nullptr;
        return;
    }
    p = new int[N];
    for (int i = 0; i < N; ++i)
    {
        p[i] = other.p[i];
    }
}

// 析构函数
MyArray::~MyArray()
{
    delete[] p;
    p = nullptr;
    N = 0;
}

int MyArray::size() const
{
    return N;
}

int MyArray::get(int index) const
{
    if (index < 0 || index >= N)
    {
        cout << "下标越界！get操作忽略" << endl;
        return 0;
    }
    return p[index];
}

void MyArray::set(int index, int value)
{
    if (index < 0 || index >= N)
    {
        cout << "下标越界！set操作忽略" << endl;
        return;
    }
    p[index] = value;
}

void MyArray::display() const
{
    cout << "{";
    for (int i = 0; i < N; ++i)
    {
        if (i > 0)
            cout << ", ";
        cout << p[i];
    }
    cout << "}";
}

// 合并：this在前，other在后
MyArray MyArray::merge(const MyArray &other) const
{
    int newLen = N + other.N;
    MyArray res(newLen);
    int k = 0;
    for (int i = 0; i < N; ++i)
        res.p[k++] = p[i];
    for (int i = 0; i < other.N; ++i)
        res.p[k++] = other.p[i];
    return res;
}

MyArray MyArray::add(const MyArray &other) const
{
    int minLen = (N < other.N) ? N : other.N;
    if (N != other.N)
    {
        cout << "Warning: different sizes (" << N << " vs " << other.N << "), use the shorter one" << endl;
    }
    MyArray res(minLen);
    for (int i = 0; i < minLen; ++i)
    {
        res.p[i] = p[i] + other.p[i];
    }
    return res;
}

MyArray MyArray::subtract(const MyArray &other) const
{
    int minLen = (N < other.N) ? N : other.N;
    if (N != other.N)
    {
        cout << "Warning: different sizes (" << N << " vs " << other.N << "), use the shorter one" << endl;
    }
    MyArray res(minLen);
    for (int i = 0; i < minLen; ++i)
    {
        res.p[i] = p[i] - other.p[i];
    }
    return res;
}

MyArray MyArray::multiply(const MyArray &other) const
{
    int minLen = (N < other.N) ? N : other.N;
    if (N != other.N)
    {
        cout << "Warning: different sizes (" << N << " vs " << other.N << "), use the shorter one" << endl;
    }
    MyArray res(minLen);
    for (int i = 0; i < minLen; ++i)
    {
        res.p[i] = p[i] * other.p[i];
    }
    return res;
}

MyArray MyArray::divide(const MyArray &other) const
{
    int minLen = (N < other.N) ? N : other.N;
    if (N != other.N)
    {
        cout << "Warning: different sizes (" << N << " vs " << other.N << "), use the shorter one" << endl;
    }
    MyArray res(minLen);
    for (int i = 0; i < minLen; ++i)
    {
        if (other.p[i] == 0)
        {
            cout << "Warning: divisor 0 at index " << i << ", set result to 0" << endl;
            res.p[i] = 0;
        }
        else
        {
            res.p[i] = p[i] / other.p[i];
        }
    }
    return res;
}
