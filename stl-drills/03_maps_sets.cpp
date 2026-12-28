#include<iostream>
using namespace std ;
#include<map>
#include<string>

int main() {
    map<string,int> map1 ;
    map1["Hello"] =  5 ;
    map1["Welcome"] = 7 ;
    map1["threads"] = 7 ;
    map1["kib"] = 3 ;
    map1["Counting"] = 8 ;

    map<string,int> :: iterator itr ;
    map1.insert({{"pancakes" , 8},{"kitten",6}}) ;
    for( itr=map1.begin() ; itr!=map1.end() ; itr++ ) {
        cout<< (*itr).first<<" "<< (*itr).second <<endl ;
    }









    return 0 ; 
}