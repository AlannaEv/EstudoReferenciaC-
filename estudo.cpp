#include <iostream>

using namespace std;

void troca(int &A, int &B){
    int C = A;
    A = B;
    B = C;

}

int main()
{
    int A=15, B=20;

    troca(A,B);

    cout<<A<<endl;
    cout<<B<<endl;
    return 0;
}
