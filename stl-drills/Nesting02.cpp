#include <bits/stdc++.h>
using namespace std ;
int main(){
    map<int,multiset<string>> marks_map ;
    int n ;
    cin>>n ;
    for (int i= 0 ; i < n ; i++ ) {
        int marks;
        string name ;
        cin>>name>>marks ;
        marks_map[-1*marks].insert(name) ;
    }
    for(auto &student_marks_pr : marks_map) {
        auto &students = student_marks_pr.second ;
        int num = student_marks_pr.first ;
        for ( auto &student : students ){
            cout<<student<<" "<<(-1*num)<<endl ;
        }
    }
    return 0 ;
}