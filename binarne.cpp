
#include <iostream>
using namespace std;


string binarna(int n){
   char tablica[15];
   int i=0;
    while(n!=0){
        
        if(n%2==0){
            tablica[i] = '0';
            n/=2;
            i++;
        }
        else if(n%2==1){
            tablica[i] = '1';
            n--;
            n/=2;
            i++;
        }
    }
    
  string text ="";
   for (int j = i - 1; j >= 0; j--) {
        text += tablica[j];
    }
    return text;
    
}

int main()
{
   int liczba;
  cout << "podaj liczbe: ";
  cin >> liczba;
  string odp = binarna(liczba);
  cout << odp;
    return 0;
}
