/* LRU CACHE : https://leetcode.com/problems/lru-cache/description/

Design a data structure that follows the constraints of a Least Recently Used (LRU) cache.

Implement the LRUCache class:

LRUCache(int capacity) Initialize the LRU cache with positive size capacity.
int get(int key) Return the value of the key if the key exists, otherwise return -1.
void put(int key, int value) Update the value of the key if the key exists. Otherwise, add the key-value pair to the cache. If the number of keys exceeds the capacity from this operation, evict the least recently used key.
The functions get and put must each run in O(1) average time complexity.

 

Example 1:

Input
["LRUCache", "put", "put", "get", "put", "get", "put", "get", "get", "get"]
[[2], [1, 1], [2, 2], [1], [3, 3], [2], [4, 4], [1], [3], [4]]
Output
[null, null, null, 1, null, -1, null, -1, 3, 4]

Explanation
LRUCache lRUCache = new LRUCache(2);
lRUCache.put(1, 1); // cache is {1=1}
lRUCache.put(2, 2); // cache is {1=1, 2=2}
lRUCache.get(1);    // return 1
lRUCache.put(3, 3); // LRU key was 2, evicts key 2, cache is {1=1, 3=3}
lRUCache.get(2);    // returns -1 (not found)
lRUCache.put(4, 4); // LRU key was 1, evicts key 1, cache is {4=4, 3=3}
lRUCache.get(1);    // return -1 (not found)
lRUCache.get(3);    // return 3
lRUCache.get(4);    // return 4
 

Constraints:

1 <= capacity <= 3000
0 <= key <= 104
0 <= value <= 105
At most 2 * 105 calls will be made to get and put.               */





class LRUCache {
public:
    // map<int, int, greater<int>> mp; // If we want the map to be always sorted in descending order.

    map<int, pair<int, int>> cache; // First "int" is the time, second "int" is the key and third "int" is the value.
    unordered_map<int, int> ump; // First "int" is the key and second "int" is the time.
    int GlobalTime = 0;
    int capacity;

    LRUCache(int capacity) {
        this -> capacity = capacity;
    }
    
    int get(int key) {
        if(ump.count(key)) {
            int time = ump[key];

            int value = cache[time].second;

            cache.erase(time);

            GlobalTime++;

            cache[GlobalTime] = {key, value};
            ump[key] = GlobalTime;

            return value;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(ump.count(key)) {
            int time = ump[key];

            cache.erase(time);

            GlobalTime++;

            cache[GlobalTime] = {key, value};
            ump[key] = GlobalTime;
        }
        else {
            if(cache.size() == capacity) {
                int LRUTime = cache.begin() -> first;
                int LRUKey = cache.begin() -> second.first;
                // int LRUTime = (*cache.begin()).first;
                // int LRUKey = (*cache.begin()).second.first;

                cache.erase(LRUTime);
                ump.erase(LRUKey);
            }
            

            GlobalTime++;

            cache[GlobalTime] = {key, value};
            ump[key] = GlobalTime;
        }

        return;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */