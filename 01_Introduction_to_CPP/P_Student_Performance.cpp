#include<iostream>
using namespace std;
 
int main()
{
int n;
cin >> n ;
 
if(n > 90 )
{
cout << "Excellent" << endl;
}
else if(80 < n)
{
    cout << "Good" <<endl;
}
else if(70 < n)
{
    cout << "Fair" <<endl;
}
else if(60 < n)
{
    cout << "Meets Expectations" <<endl;
}
 
else{
    cout << "Below Par" <<endl;
}
 
}