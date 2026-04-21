//
//  main.cpp
//  tony
//
//  Created by fathony on 17/04/26.
//

#include <iostream>
using namespace std;


int main() {
    string nama;
    int n1, n2, n3, n4, n5;
    int hasil;
    cout<<"masukan nama          : ";
    getline(cin, nama);
    cout<<"masukan basis data    : ";
    cin>>n1;
    cout<<"masukan aljabar       : ";
    cin>>n2;
    cout<<"masukan PAI           : ";
    cin>>n3;
    cout<<"masukan struktur data : ";
    cin>>n4;
    cout<<"masukan pemograman    : ";
    cin>>n5;
    hasil = (n1 + n2 + n3 + n4 +n5)/5;
    cout<<"hasil nilai           : "<<hasil<<endl;
    
    cout<<"======================="<<endl;
    
    cout<<"nama                  : "<<nama<<endl;
    cout<<"nilai rata rata       : "<<hasil<<endl;
    
    if (hasil >= 86){
        cout<<"A"<<endl;
    }else if (hasil >= 80){
        cout<<"B"<<endl;
    }else if (hasil >= 70){
        cout<<"C"<<endl;
    }else if (hasil >= 60){
        cout<<"D"<<endl;
    }else {
        cout<<"E"<<endl;
    }
}

