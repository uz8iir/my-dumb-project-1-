#include <iostream>
using namespace std;
int getdigit (int number ){

    return (number  % 10 + (number  / 10 % 10 ));

} 



int odd(string card ){
    int sum2= 0 ;
    for (int i = card.size() -1 ; i >= 0 ; i-=2 ){

         sum2 += (card[i] - '0' ) ;
        
    }
    return sum2 ;
}

int secondsquare  (string card ){
int sum1= 0 ;

for (int i = card.size() -2  ; i >= 0 ; i-=2 ){

sum1 += getdigit((card[i] - '0')* 2 ); 

}
return sum1;
}


int main (){
  

string card ;
cout << "what the fuck is your card number "<< endl;
cin >> card ;
odd (card );
secondsquare( card );


 int reasult = 0  ;

 reasult =  odd(card ) + secondsquare( card ); 
 
 if (reasult % 10 == 0  ){
    cout << "HA HA BHAI SAI HAI BAHOIT BOHOT MUBARAK HOU I LOVE YOU SURAJ DUIKH GVAYA MAZA AGAYA "<< endl;

 }
 else {
    cout << "tu bhii chutttii kar bai maafr kar dey mujhe "<<endl; 
 }


    cout << "what the fuck is this what the fuck is this "<< endl;
}