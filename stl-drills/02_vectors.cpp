#include <bits/stdc++.h>
using namespace std ;
int main() {
    
    string word , reverse ;
    cin>>word>>reverse ;
    
    int N = word.size() ;
    
    if(word.size() != reverse.size()) {
        cout<<"NO" ;
        return 0 ;
    }else {
        for ( int i = 0 ; i  < N ; i++ ) {
        if ( word[i]==reverse[N-1-i]) {
            continue ;
        
        }else {
            cout<<"NO" ;
            return 0 ; 
        }
        
    }
    cout<<"YES" ;
    }

    return 0 ; 
}