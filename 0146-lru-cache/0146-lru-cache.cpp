class LRUCache
{
public:
    list<pair<int, int>> l;
    unordered_map<int, list<pair<int, int>>::iterator> mp; // key, iterator to the key-value pair in the list
    // what is the this iterator? it is a pointer to the key-value pair in the list, so that we can access the value in O(1) time
    int cap;
    LRUCache(int capacity) { cap = capacity; }

    int get(int key)
    {
        if (!mp.count(key))
            return -1;     // if the key is not present in the cache, return -1
        auto it = mp[key]; // get the iterator to the key-value pair in the list
        int value = it->second;
        l.erase(it);                // remove the key-value pair from the list
        l.push_front({key, value}); // insert the key-value pair at the front of the list, because it is now the most recently used
        mp[key] = l.begin();        // update the iterator to the key-value pair in the list, because it is now at the front of the list
        return value;
    }

    void put(int key, int value)
    {
        if (mp.count(key))
            l.erase(mp[key]); // if the key is already present in the cache, remove the key-value pair from the list
        if (l.size() == cap)
        {
            auto last = l.back();
            mp.erase(last.first); // remove the least recently used key-value pair from the cache
            l.pop_back();
        } // remove the least recently used key-value pair from the list

        l.push_front({key, value}); // insert the key-value pair at the front of the list, because it is now the most recently used
        mp[key] = l.begin();        // update the iterator to the key-value pair in the list, because it is now at the front of the list
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
