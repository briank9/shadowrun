// STATUS: MATCH
// Wwise::Vec_EraseByValuePair
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given key from an array, when there is one.
// NAME: AkArray_Remove_009ac5b0

struct Entry { int key; int val; };

struct Arr {
    unsigned int cap;
    Entry* begin;
    Entry* end;

    struct Iterator {
        Entry* pItem;
        Iterator() {}
        Iterator(Entry* p) : pItem(p) {}
        Iterator& operator++() { ++pItem; return *this; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
        bool operator==(const Iterator& o) const { return pItem == o.pItem; }
    };

    Iterator Begin() { return Iterator(begin); }
    Iterator End() { return Iterator(end); }

    Iterator FindEx(int key) {
        Iterator it = Begin();
        Iterator itEnd = End();
        while (it != itEnd && it.pItem->key != key) {
            ++it;
        }
        return it;
    }

    Iterator Erase(Iterator& it) {
        Entry* p = it.pItem;
        Entry* last = end - 1;
        while (p < last) {
            p[0] = p[1];
            ++p;
        }
        --end;
        return it;
    }

    void Unset(int key);
};

// FUNCTION: 009ac5b0
void Arr::Unset(int key) {
    Iterator it = FindEx(key);
    if (it != End()) {
        Erase(it);
    }
}
