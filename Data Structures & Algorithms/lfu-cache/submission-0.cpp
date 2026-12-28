class LFUCache {
public:
    using listT = list<tuple<int, int,int>>;
    using ptr = listT::iterator;

    unordered_map<int, ptr> m;
    listT l; //k, v, ctr
    int capacity; 
    LFUCache(int _capacity): capacity(_capacity) {
        
        
    }
    
    int get(int key) {
        auto it = m.find(key);
        if (it == m.end()) {
            return -1;
        } else {
            ptr pt = it->second;
            update(pt);
            return std::get<1>(*pt);
        }
    }

    void update(ptr it) {
        int count = ++std::get<2>(*it);

        ptr nit = std::next(it);
        while (nit != l.end() && count >= std::get<2>(*nit)) {
            nit = std::next(nit);
        }

        l.splice(nit, l, it);
    }
     
    void put(int key, int value) {
        if (l.size() < capacity) {
            auto it = m.find(key);
            if (it == m.end()) {
                l.push_front({key, value, 0});
                auto lptr = l.begin();
                update(lptr);
                m[key] = lptr;
            } else {
                auto lptr = it->second;
                update(lptr);
                std::get<1>(*lptr) = value;
            }

        } else {
            auto it = m.find(key);
            if (it == m.end()) {
                auto it = l.begin();
                m.erase(std::get<0>(*it));
    
                m[key] = it;
                *it = {key, value, 0};
                update(it);
            } else {
                auto lptr = it->second;
                update(lptr);
                std::get<1>(*lptr) = value;
            }
        }
        
    }

};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */