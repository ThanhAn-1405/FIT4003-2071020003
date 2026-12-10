#include<iostream>
#include<iomanip>
using namespace std;

const double PI=3.14;
int main()
{
	float q,p, S, VAT, T;
cout<<"nhap q:";
cin>>q;
cout<<"nhap p:";
cin>>p;
S=q*p;
VAT=(8*S)/100;
T=S+VAT;
cout<<"tam tinh (S):"<<S<<endl;
cout<<"thue (VAT):"<<VAT<<endl;
cout<<"tong (T):"<<fixed<<setprecision(2)<<T<<endl;
return 0;
}