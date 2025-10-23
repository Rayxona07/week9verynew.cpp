#include <iostream>
using namespace std;

// void problem1(int n) {
//     if (n==0) {
//         cout<<endl;
//     }else{
//         cout<<n<<endl;
//         problem1(n-1);
//     }
// }
// void problem2(int r=1) {
//     cout<<r<<"\n";
//     if (r==51) return;
//     problem2(r);
// }
// void problem3(int r,int sum=0) {
//     if (r==0) {
//         cout<<sum<<"\n";
//         return;
//     }else {
//         problem3(r-1,sum+r);
//     }
//
// }

// int problem4(int u) {
//     if (u==0 || u==1) {
//         return 1;
//     }return u * problem4(u-1);
//     }
//
//     int problem5(int y, int z) {
//         if (z==1) return z;
//         else return z*problem5(y,z-1);
//     }
//
//     float problem6(int y, int z) {
//         if (z==1) return y;
//         else return y*problem6(y,z-1);
//     }
//
//     float problem7(float q) {
//         if (q==0) return q;
//         else return float((1/(q*(q+2)))+problem7(q-1);
//         }
//     int problem8(int s) {
//         if (s==0) return s;
//         else return s%10+problem8(s/10);
//     }
//     int problem9(int d, int f) {
//         if (d==0) return d;
//         else return f+problem9(d-1, f);
//     }
//     int main() {
//     int a,b,h,j;
//     cin>>a>>b>>h>>j;
//     problem1(a);
//     problem2(a);
//     problem3(a);
//     problem4(a);
//     problem5(a,b);
//     cout<<problem6(b)<<endl;
//     cout<<problem7(b)<<endl;
//     cout<<problem8(a)<<endl;
//     cout<<problem9(h,j)<<endl;
//     return 0;
// }

