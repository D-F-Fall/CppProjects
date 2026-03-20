#include <vector>
using namespace std;
vector<int> ascending_order(vector<int> unsorted_array){
    for(int i=0;i<unsorted_array.size()-1;i++){
        for(int j=0;j<unsorted_array.size()-i;j++){
            if(unsorted_array[j]>unsorted_array[j+1]){
                int t=unsorted_array[j+1];
                unsorted_array[j+1]=unsorted_array[j];
                unsorted_array[j]=t;
            }
        }
    }
    return unsorted_array;
}
vector<int> descending_order(vector<int> unsorted_array){
    for(int i=0;i<unsorted_array.size()-1;i++){
        for(int j=0;j<unsorted_array.size()-i;j++){
            if(unsorted_array[j]<unsorted_array[j+1]){
                int t=unsorted_array[j+1];
                unsorted_array[j+1]=unsorted_array[j];
                unsorted_array[j]=t;
            }
        }
    }
    return unsorted_array;
}
