#include<bits/stdc++.h>
using namespace std ;


void print(unordered_set<string> &s ) {
    for( auto &val : s) {
        cout<<val<<endl ;


    }
}
void print1(multiset<string> &s ) {
    for( auto &val : s) {
        cout<<val<<endl ;


    }
}
 int main() { 
    set<string> s ;
    s.insert("abc") ;
    s.insert("cde") ;
    s.insert("beju") ;
    auto it = s.find("abc") ;
    if ( it != s.end()) {
        s.erase(it) ;
    }

    set<string> s1 ;     //O(logn)
    int N;
    cin>>N ;
    for (int i = 0 ; i <N ; i++ ) {
        string x ;
        cin>>x ;
        s1.insert(x) ;
    }
    for ( string value : s1) {
        cout<<value<<endl ;
    }
    unordered_set<string> s2 ; //O(1)
    s2.insert("hello") ;
    s2.insert("welcome") ;
    s2.insert("yes") ;
    s2.insert("hello") ;          //only unique elements are shown 
    auto itr = s2.find("hello") ;
    if (itr!= s2.end()) {
        s2.erase(itr) ;
    }else {
        s2.erase("welcome") ;
    }
    print(s2) ;

    multiset<string> s3 ;    //O(log(n))  contains all occurance of values not just  the uniques values and s.erase(it) deletes the first occurance of that value but s.erase("abc") deletes all occurance of that values 
    s3.insert("abcd") ;
    s3.insert("ndjdn") ;
    s3.insert("abcd") ;
    print1(s3) ;













    return 0 ; 
 }

