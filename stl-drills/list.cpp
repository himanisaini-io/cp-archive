#include<iostream>
using namespace std ;
#include<list>
void display(list<int> &lst) {
    list<int> :: iterator itr ;
    for ( itr = lst.begin() ; itr!=lst.end() ; itr++ ) {
        cout<<*(itr)<<" " ;
    }
    cout<<endl ;
}
int main () {
    list<int>list1 ;
    list<int> list2(3) ;
    list1.push_back(1) ;
    list1.push_back(3) ;
    list1.push_back(5) ;
    list1.push_back(7) ;
    list1.push_back(9) ;
    list1.push_back(11) ;
    display(list1) ;
    list1.sort() ;
    display(list1) ;
    list<int> :: iterator it = list2.begin() ;
    *it =45 ;
    it++ ;
    *it = 90 ;
    it++ ;
    *it = 99 ; 
    it++ ;
    display(list2) ;
   
    list1.swap(list2) ;
    display(list1) ;
    display(list2) ;
    

    

    return 0 ;
}