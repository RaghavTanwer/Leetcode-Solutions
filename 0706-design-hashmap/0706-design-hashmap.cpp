class MyHashMap {
public:
    int bucket_count=1000000;
    int max_key=0;
    vector<int> vec=vector<int>(bucket_count,-1);
    MyHashMap() {
    }
    
    void put(int key, int value) {
        if(max_key<key){
            max_key=key;
        }
        int index=(key % bucket_count);
        vec[index]=value;
    }
    
    int get(int key) {
        int index=(key % bucket_count);
        return vec[index];
    }
    
    void remove(int key) {
        int index=(key % bucket_count);
        vec[index]=-1;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */