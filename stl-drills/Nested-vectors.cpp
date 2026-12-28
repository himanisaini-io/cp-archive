#include<iostream>
using namespace std ; 
#include<vector>
void showVec(vector<pair<int,int>> &v ) {
    for (  size_t i = 0 ; i < v.size() ; i++  ) {
        cout<<v[i].first <<" "<<v[i].second<<endl ;
    }
    cout<<endl ; 

}
void display(vector<int> &v1) {
    cout<<"size : "<<v1.size()<< endl ; 
    for ( int i = 0 ; i < v1.size() ; i++ ) {
        cout<<v1[i]<<" " ;

    }
    cout<<endl ; 
}
int main() {
    vector<pair<int,int>> v ; 
    size_t n ;
    cin>>n ;
    for ( size_t i = 0 ; i < n ; i++ ) {
        int x,y ;
        cin>>x>>y ;
        v.push_back(make_pair(x,y)) ; 
    }
    cout<<endl ;
    showVec(v) ; 
    int N ; //Array of Vector 
    cin>>N ;
    vector<int> v1[N] ;
    for( int i = 0 ; i<N ; i++ ) {
        int n ;
        cin>>n ;
        for(int j = 0;j <n ; j++ ) {
            int x ;
            cin>>x ;
            v1[i].push_back(x) ; 
        }
    }
    for ( int i = 0 ;i<N ; i++ ) {
        display(v1[i]) ;
    }



    //vector of vector 
    int N1 ;
    cin>>N1 ;
    vector<vector<int>> v2 ;
    for ( int i = 0 ; i <N1 ; i++ ) {
        int n1 ; 
        cin>>n1 ; 
        vector<int> temp ; 
        for ( int j=0 ; j<n1 ; j++ ) {
            int x ;
            cin>>x ;
            temp.push_back(x) ;


        } 
        v2.push_back(temp) ;




    }
    cout<<" Size of vector : "<<N1<<endl ;
    for ( int i = 0 ; i<v2.size() ; i++ ) {
        display(v2[i]) ;

        
        
        


    }



    return 0 ; 
}