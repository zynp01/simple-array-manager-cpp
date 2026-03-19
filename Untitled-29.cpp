//dışardan değer yazıp okuma
#include <iostream>
#include <string>
using namespace std;

int main(){
  double myValue, myNumbers[5]={0,0,0,0,0};
  int index, choice;
  do{
    cout<<"make a choice (-1 to exit):\n";
    cout<<"1 to write array\n";
    cout<<"2 to read from array\n";
    cin>>choice;
    if(choice==-1) break;
    if((choice !=1) && (choice != 2)){
      cout<<"try again.";
      continue;
    }
    cout<<"enter array index:";
    cin>>index;
    if((index<0) || (index>4)){
      cout<<"index must be between 0-4";
      continue;
    }
    switch(choice){
      case 1: cout<<"enter the value:";
        cin>>myValue;
        myNumbers[index]=myValue;
        cout<<"write operation is successful\n";
        break;
      case 2: cout<<"myNumbers["<<index<<"]="<<myNumbers[index]<<"\n";
      break;
    }
  } while(choice !=-1);
  return 0;
}