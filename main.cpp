/******************************************************************************

driving license checkar app
if age >= 18 ,can obtain a driver's license

*******************************************************************************/
#include <iostream>
using namespace std;

int main()
{
   cout<<"Welcome to driving license checkar app"<< endl;
   
//   enter your age
    cout << "enter your age: "<< endl;
    
//   save it in variable
    int age =0;
    cin>> age;
    
//   make condition
    if (age >= 18)
        cout << "You can obtain a driver's license. "<<endl;
        
    else
        cout << "Sorry,you cann't obtain a driver's license. "<<endl;
        
        

    return 0;
}