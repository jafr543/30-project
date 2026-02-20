#include <iostream>
#include <string>
using namespace std;
int j=7000;
void Myfunction()
{
int j=300;
cout << "the value of void j is: "  << j << endl;
}
int main()
{
 int j=500;
Myfunction();
 cout << "the value of main j is: "  << j << endl;
 cout << "the global value of j is : " << ::j << endl;
}
