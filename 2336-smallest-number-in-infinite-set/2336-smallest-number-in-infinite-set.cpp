class SmallestInfiniteSet {
    set<int> added_back;
    int cur;
public:
    SmallestInfiniteSet() {
        cur = 1;
    }
    
    int popSmallest() {
        if (added_back.empty())
            return cur++;
        else {
            int smallest = *added_back.begin();
            added_back.erase(added_back.begin());
            return smallest;
        }
    }
    
    void addBack(int num) {
        if (num < cur) added_back.insert(num);
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */