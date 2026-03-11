#include<iostream>
#include<vector>
#include<string>
#include<set>
#include<unordered_map>
using namespace std;
class RandomizedSet {   //380
public:
    int size;
    unordered_map<int,int> index_value;
    unordered_map<int,int> value_index;
    RandomizedSet() {
        srand(time(NULL));
        size=0;
    }
    
    bool insert(int val) {
        if(value_index.find(val)==value_index.end())
        {
            value_index.insert(make_pair(val,size));
            index_value.insert(make_pair(size,val));
            size++;
            return true;
        }
        return false;
    }
    
    bool remove(int val) {
        if(value_index.find(val)!=value_index.end())
        {
            int valindex=value_index[val];
            int lastindex = size-1;
            int lastvalue = index_value[lastindex];
            index_value[valindex] = lastvalue;
            index_value.erase(lastindex);
            value_index[lastvalue] = valindex;
            value_index.erase(val);

            size--;
            return true;
        }
        return false;
    }
    
    int getRandom() {
	    int b = rand()%size;
        return index_value[b];
    }
};
int main()
{
    RandomizedSet randomizedSet;
    randomizedSet.insert(1); 
    randomizedSet.insert(2); 
    randomizedSet.insert(3); 
    for(int i=0;i<100;++i)
    {
        cout<<randomizedSet.getRandom()<<" "; 
    }
    return 0;
}