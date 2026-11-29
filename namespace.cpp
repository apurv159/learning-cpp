#include <iostream>
/*
In name space i  can give multiple entity a same name like give down below 
*/
namespace first{
    int x = 1;
}
namespace second{
    int x = 2;
}

int main(){
    using std::cout;
    using std::string;

    string name =" Apurv ";

    cout<<"My name is "<< name << '\n';
    cout<<first::x<<'\n';
    cout<<second::x<<'\n';
    return 0;
}