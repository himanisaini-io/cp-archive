//Iterator it ;
//it++ -> moves to next iterator hence works fine in case of maps and sets 
//it+1 -> moves to next location works best in arrays and vectors 

//(*it).first <=> it->first
#include<iostream>
using namespace std ;
#include<vector>

int main() {
vector<pair<int,int>> v1 = {{1,2},{3,5},{1,10}} ;
vector<int> v2 = {1,2,3,4,5} ;
vector<pair<int,int> > :: iterator it ;
for ( it =v1.begin(); it != v1.end() ; it++ ) {
    cout<<(*it).first<<" "<<(*it).second<<endl ;
}
for ( int value : v2) {
    cout << value << endl ; 
}
for ( pair<int,int> value : v1 ) {                        //for (auto value : v1 ) 
    cout<<value.first<<" "<<value.second<<endl ; 
}
                                               
auto a = 1 ; 
cout<<a ;
return 0 ; 
} 
