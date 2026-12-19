class MyHashSet {
private:
    vector<bool> setValue;
public:
    MyHashSet() : setValue(1000001, false) {
        
    }
    
    void add(int key) {
        setValue[key] = true;
    }
    
    void remove(int key) {
        setValue[key] = false;
    }
    
    bool contains(int key) {
        return setValue[key];
    }
};
