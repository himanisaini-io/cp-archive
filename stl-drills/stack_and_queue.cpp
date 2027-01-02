#include <bits/stdc++.h>
using namespace std ;
int main() {      //stack : LIFO      Queue : FIFO
    stack<int> s ;
    s.push(3) ;
    s.push(4) ;
    s.push(2) ;
    s.push(5) ;
    while(!s.empty()){
        cout<<s.top()<<endl ;
        s.pop() ;
    }
    queue <string> q ;
    q.push("bdi") ;
    q.push("ndsds") ;
    q.push("bsus") ;
    q.push("nausuwj") ;
    while(!q.empty()){
        cout<<q.front()<<endl ;
        q.pop() ;
    }

    return 0 ;
}