/* LFU CACHE : https://www.geeksforgeeks.org/problems/lfu-cache-1665050355/1

Design and implement an LFU (Least Frequently Used) cache. Here cap denotes the capacity of the cache and Q denotes the number of queries. Query can be of two types GET(x) and PUT(x, y). 

The LRU cache should support the following operations:

LFUCache(cap): initializes the cache with a given capacity.
get(key): returns the value associated with the key if it exists; otherwise, returns -1.
put(key, value): inserts or updates the key with value. If the cache has reached its capacity, the least frequently used (LFU) key should be removed. If there is a tie between keys with the same frequency, the least recently used (LRU) key among them should be removed.
Examples:

Input: cap = 2, Q = 9, Queries = [["PUT", 1, 1], ["PUT", 2, 2], ["GET", 1], ["PUT", 3, 3], ["GET", 2], ["PUT", 4, 4], ["GET", 3], ["GET", 4], ["PUT", 5, 5]]
Output: [1 , -1, -1, 4]
Explanation: Cache Size = 2
["PUT", 1, 1]: inserts the key-value pair (1, 1).
["PUT", 2, 2]: inserts the key-value pair (2, 2).
["GET", 1]: the cache retrieves the value for key 1, which is 1. After accessing key 1, its frequency increases to 2.
["PUT", 3, 3]: The cache is now full (capacity = 2). To insert the new key-value pair (3, 3), the least frequently used key must be removed. key 2 have a frequency of 1. As a result, key 2 (the least recently accessed key) is removed and key-value pair (3, 3) is inserted with frequency 1.
["GET", 2]: cache returns -1 indicating that key 2 is not found.
["PUT", 4, 4]: key 3 is removed as it has frequency of 1 and key-value pair (4, 4) is inserted with frequency 1.
["GET", 3]: returns -1 (key 3 not found)
["GET", 4]: the cache retrieves the value for key 4, which is 4. After accessing key 4, its frequency increases to 2.
["PUT", 5, 5]: key 1 and key 4 both have a frequency of 2 . Now, key 1 will be removed as key 4 is most recently used and key-value pair (5, 5) is inserted with frequency 1.
Input: cap = 3, Q = 10, Queries = [["PUT", 5, 7], ["PUT", 4, 6], ["PUT", 3, 5], ["PUT", 2, 4], ["PUT", 1, 3], ["GET", 1], ["GET", 2], ["GET", 3], ["GET", 4], ["GET", 5]]
Output: [3, 4, 5, -1, -1]
Explanation: ["PUT", 2, 4] evicts (5, 7) as it is the least frequently used. ["PUT", 1, 3] evicts (4, 6). After all operations, the cache contains keys 1, 2, and 3.
Constraints:

0 ≤ cap ≤ 104
0 ≤ Q, Queries.size() ≤ 105
0 ≤ |Queries[i][j]| ≤ 106                                                   */






class LFUCache {
  public:
    map<pair<int, int>, pair<int, int>> cache; // Here, the first pair is <frequency, Time(Latest acccess of the key)>. The second pair is <key, value>.
    unordered_map<int, pair<int, int>> keyMap; // Here, the first int is <key> and the second pair is <frequency, Time(Latest access of the key)>.
    
    int remainCapacity;
    int currTime = 0;
    
    LFUCache(int cap) {
        // code here
        this -> remainCapacity = cap;
    }

    int get(int key) {
        // code here
        if(!keyMap.count(key)) return -1;
        
        currTime++;
        
        int freq = keyMap[key].first;
        int time = keyMap[key].second;
        int value = cache[{freq, time}].second;
        
        cache.erase({freq, time});
        
        cache[{freq + 1, currTime}] = {key, value};
        keyMap[key] = {freq + 1, currTime};
        
        return value;
    }

        
    void put(int key, int value) {
        // code here
        if(remainCapacity == 0 && cache.empty()) return;
        
        currTime++;
        
        if(keyMap.count(key)) {
            int freq = keyMap[key].first;
            int time = keyMap[key].second;
            
            cache.erase({freq, time});
            
            cache[{freq + 1, currTime}] = {key, value};
            keyMap[key] = {freq + 1, currTime};
        }
        else {
            if(remainCapacity <= 0) {
                int removalKey = cache.begin() -> second.first;
                
                cache.erase(cache.begin());
                keyMap.erase(removalKey);
                remainCapacity++;
            }
            cache[{1, currTime}] = {key, value};
            keyMap[key] = {1, currTime};
            
            remainCapacity--;
        }
    }
};