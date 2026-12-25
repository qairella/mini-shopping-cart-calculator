#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double prices[10],total = 0,average,highest,lowest,discount,finAmou;

    cout << "====== MINI SHOPPING CART CALCULATOR ======" << endl;
    cout << string(45, '-') << endl;

    cout << fixed << setprecision(2);

    cout << "Enter the prices of 10 items:" << endl;

    for( int i=0; i<10; i++){
        cout<<" Item " <<i+1 <<" : RM ";
        cin>>prices[i];
    }
    
    cout << string(45, '-') << endl;
    cout << "List of Item Prices:" << endl;
    for(int i = 0; i < 10; i++){
       cout << "Item " << i+1 << " : RM " << prices[i] << endl;
}


    //Calculate total price
     for( int i=0; i<10; i++){
        total += prices[i];
     }
     cout << string(45, '-') << endl;
     cout << " Total price\t\t: RM " << total << endl;
     cout << string(45, '-') << endl;

     
     //Calculate average price
     average=total/10;
     cout<<" Average price per item\t: RM "<< average << endl;


    //Find highest and lowest price
    highest = prices[0];
    lowest = prices[0];

    for( int i=0; i<10;i++){
        if( prices[i] > highest){
        highest = prices[i];
        }
        if( prices[i] < lowest){
        lowest = prices[i];
        }
    }
    cout << " Highest price\t\t: RM " << highest << endl;
    cout << " Lowest price\t\t: RM " << lowest << endl;


    //Discount
    if( total > 200){
        discount = total*0.10;
        finAmou = total - discount;
        cout << " Discount applied\t: RM " << discount << endl;
        cout << string(45, '-') << endl;
        cout << " Final amount to be paid: RM " << finAmou << endl;
        cout << setw(45) << setfill('-') << "" << endl;
        cout<<"     THANK YOU FOR SHOPPING WITH US! "<<endl;
    }
    else{
        cout << " No discount applied."<<endl;
        cout << string(45, '-') << endl;
        cout << " Final amount to be paid: RM " << total << endl;
        cout << setw(45) << setfill('-') << "" << endl;
        cout<<"     THANK YOU FOR SHOPPING WITH US! "<<endl;


    }

    return 0;
}