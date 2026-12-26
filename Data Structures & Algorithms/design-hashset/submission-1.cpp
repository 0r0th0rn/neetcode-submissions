class MyHashSet {
private:
    static const int SIZE = 769;
    std::vector<std::list<int>> buckets;

    int hash(int key) {
        return key % SIZE;
    }

public:
    MyHashSet() : buckets(SIZE) {}
    
    void add(int key) {
        int idx = hash(key);
        if (!contains(key)) {
            buckets[idx].push_back(key);
        }
    }
    
    void remove(int key) {
        int idx = hash(key);
        buckets[idx].remove(key);
    }
    
    bool contains(int key) {
        int idx = hash(key);
        for (int k : buckets[idx]) {
            if (k == key) return true;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */