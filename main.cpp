#include <iostream>
#include <vector>
using namespace std;


    float average(vector<float> v){
        
        float sum = 0;
        for(int i=0; i<v.size(); i++){
            
            sum+=v[i] ;
            
        }
        
        return sum/v.size();
        
    }
    int main(){
        
        cout<< average({10,0,0,10});
        
    }