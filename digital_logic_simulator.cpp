#include<iostream>
using namespace std;

int AND(int a, int b){      // AND Gate  - output is high only when both inputs are high
    return a & b;
}
int OR(int a, int b){      // OR Gate   - output is high when at least one input is high
    return a | b;
}
int NOT(int a){            // NOT Gate  - inverts the input
    return !a;
} 
int NAND(int a, int b){    // NAND Gate  - NOT of AND gate 
    return !(a & b);
}
int NOR(int a, int b){     // NOR Gate   - NOT of OR gate 
    return !(a | b);
}
int XOR(int a, int b){   // XOR Gate   - output is high when inputs are different
    return a^b;
}
int main(){
    int choice;    // user choice for gate
    int a, b;      // inputs
    cout<< "Digital Logic Simulator\n";
    cout<< "1. AND\n";
    cout<< "2. OR\n";
    cout<< "3. NOT\n";
    cout<< "4. NAND\n";
    cout<< "5. NOR\n";
    cout<< "6. XOR\n";
    cout<< "Enter your choice: ";
    cin >> choice;
    
    switch(choice){
       case 1: 
        cout<< "Enter a(0 or 1): ";
        cin >> a;
        cout<< "Enter b(0 or 1): ";
        cin >> b;
        cout<< "Output: "<< AND(a, b);
       break;

       case 2:
        cout<< "Enter a(0 or 1): ";
        cin >> a;
        cout<< "Enter b(0 or 1): ";
        cin >> b;
        cout<< "Output: "<< OR(a, b);
       break; 

       case 3:
        cout<< "Enter a(0 or 1): ";
        cin>> a;
        cout<< "Output: "<< NOT(a);
       break;

       case 4:
        cout<< "Enter a(0 or 1): ";
        cin>> a;
        cout<< "Enter b(0 or 1): ";
        cin>> b;
        cout<< "Output: "<< NAND(a, b);
       break;

       case 5:
        cout<< "Enter a(0 or 1): ";
        cin>> a;
        cout<< "Enter b(0 or 1): ";
        cin>> b;
        cout<< "Output: "<< NOR(a, b);
       break;
       
       default: cout<< "Invalid Choice";
    }



    return 0;
}