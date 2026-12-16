#include <bitset>
#include <iostream>
using namespace std;

int main()
{
    int a = 8;
    int b = 2;

    cout << "A = " << bitset<4>(a) << endl;
    cout << "B = " << bitset<4>(b) << endl;

    cout << "\nAND: " << bitset<4>(a & b) << endl;
    cout << "OR:  " << bitset<4>(a | b) << endl;
    cout << "XOR: " << bitset<4>(a ^ b) << endl;
    cout << "NOT: " << bitset<4>(~a) << endl;

    cout << "\nLeft shift:  " << bitset<4>(1 << 1) << endl;
    cout << "Right shift: " << bitset<4>(a >> 1) << endl;

    const unsigned int READ = 1 << 0;
    const unsigned int WRITE = 1 << 1;
    const unsigned int DELETE = 1 << 2;
    unsigned int permissions;

    cout << "Enter permissions: ";
    cin >> permissions;
    if ((permissions & READ) != 0)                         
        cout << "\nREAD enabled\n";

    if ((permissions & WRITE) != 0)                   
        cout << "WRITE enabled\n";

    if ((permissions & DELETE) != 0)
        cout << "DELETE enabled\n";

    const unsigned int READ_WRITE = READ | WRITE;   
    const unsigned int FULL_ACCESS = READ | WRITE | DELETE;

    if ((permissions & READ_WRITE) == READ_WRITE)
        cout << "READ_WRITE enabled\n";

    if ((permissions & FULL_ACCESS) == FULL_ACCESS)
        cout << "FULL_ACCESS enabled\n";

    return 0;
}