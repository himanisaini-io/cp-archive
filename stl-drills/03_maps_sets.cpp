#include<iostream>
using namespace std ;
#include<map>
#include<string>
#include<unordered_map>

void display( map<int,string>  &m) {
    for ( auto &pr : m ) {
        cout<< pr.first<<" "<<pr.second<< endl ;
    }

}

int main() {
    map<string,string> map1 ;
    map1["Hello"] =  "hkenfren" ;  //s.size()*O(logn) complexity 
   
    map<string,string> :: iterator itr ;
    map1.insert({{"pancakes" , 8},{"kitten",6}}) ;
    for( itr=map1.begin() ; itr!=map1.end() ; itr++ ) {
        cout<< (*itr).first<<" "<< (*itr).second <<endl ;
    }

    map<int , string > m1 ;
    m1[1] = "Hello" ;
    m1[2] = "hd" ;
    m1[3] = "hen" ;   //O(log(n))
    m1[4] = "hir" ;
    m1[5] = "jeu" ; 
    auto it = m1.find(3) ;    //O(log(n))
    
    if ( it==m1.end()) {
        cout<<"No value" ;
    }else {
        cout<<(*it).first<<" "<<(*it).second<<endl ; 
    }
    m1.erase(4) ;
    display(m1) ;
    map<string,int> m2 ;
    int N ;
    cin>>N ;
    for ( int i = 0 ; i < N ; i++ ) {
        string s ;
        cin>>s ;
        m2[s]++ ;    //searching and counting 


    }
    for(auto it = m2.begin() ; it != m2.end();it++ ) {
        cout<<(*it).first<<" "<<(*it).second<<endl ;
    }



    //Unordered map :
    //inbuild implementation
    //time complexity 
    //valid keys datatypes , jiska hash table defined ho wo keys rkh skte h 
    unordered_map<int,string> m ; //O(1)
    multimap<int,string> m3 ;


    









    return 0 ; 
}