#include <iostream>
using namespace std;
int main()
{
    char c[10];
    for(int i=0; i<10;i++){
        cin >> c[i];
    }
    char city=c[0];
    int city_id;
    if(city >='A' && city <='H'){
        city_id=city-'A'+10;
    }
    if(city == 'I'){
        city_id= 34;
    }
    if(city >='J' && city <='N'){
        city_id=city-'J'+18;
    }
    if(city == 'O'){
        city_id = 35;
    }
    if(city >='P' && city <='V'){
        city_id=city-'P'+23;
    }
    if(city == 'W'){
        city_id = 32;
    }
    if(city == 'X'){
        city_id = 30;
    }
    if(city == 'Y'){
        city_id = 31;
    }
    if(city == 'Z'){
        city_id = 33;
    }
    int sum = ((city_id%10)*9)+(city_id/10);
    for(int i=1;i<=8;i++){
        c[i] -='0';
        sum+=int(c[i])*(9-i);
    }
    sum += int(c[9]-'0');
    if(sum%10==0){
        cout << "real" << endl;
    }
    else{
        cout << "fake" << endl;
    }
    
}
