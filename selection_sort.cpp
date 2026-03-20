#include <vector>

std::vector<int> ascending_order(std::vector<int> unsorted_array){
    for(int i=0;i<unsorted_array.size()-1;i++){
        int min = i;
        for(int j=i+1;j<unsorted_array.size();j++){
            if(unsorted_array[min]>unsorted_array[j])
                min=j;
        }
        int t =unsorted_array[i];
        unsorted_array[i]=unsorted_array[min];
        unsorted_array[min]=t;
    }
    return unsorted_array;
}
std::vector<int> descending_order(std::vector<int> unsorted_array){
    for(int i=0;i<unsorted_array.size()-1;i++){
        int max = i;
        for(int j=i+1;j<unsorted_array.size();j++){
            if(unsorted_array[max]<unsorted_array[j])
                max=j;
        }
        int t =unsorted_array[i];
        unsorted_array[i]=unsorted_array[max];
        unsorted_array[max]=t;
    }
    return unsorted_array;
}
