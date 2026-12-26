#include <vector>
#include <list>
#include <utility>

class MyHashMap {
private:
    static const int SIZE = 10007;
    std::vector<std::list<std::pair<int, int>>> buckets;

    int hash(int key) {
        return key % SIZE;
    }

public:
    MyHashMap() : buckets(SIZE) {}
    
    void put(int key, int value) {
        int idx = hash(key);
        for (auto& pair : buckets[idx]) {
            if (pair.first == key) {
                pair.second = value;
                return;
            }
        }
        buckets[idx].emplace_back(key, value);
    }
    
    int get(int key) {
        int idx = hash(key);
        for (const auto& pair : buckets[idx]) {
            if (pair.first == key) {
                return pair.second;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        int idx = hash(key);
        buckets[idx].remove_if([key](const std::pair<int, int>& p) {
            return p.first == key;
        });
    }
};