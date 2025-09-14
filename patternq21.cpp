#include<bits/stdc++.h>
using namespace std;

// Function to print a square box pattern with border stars
void print21(int n){
    for(int i=0;i<n;i++){               // loop rows
        for(int j=0;j<n;j++){           // loop cols
            if(i==0 || j==0 || i==n-1 || j==n-1) 
                cout << "*";            // border stars
            else 
                cout << " ";            // inner spaces
        }
        cout << endl;
    }
}

int main(){
    int n;
    cin >> n;       // input size
    print21(n);     // call pattern
    return 0;
}
