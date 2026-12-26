// STATUS: MATCH
// Wwise::Vector_RemoveValueDword
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a value from an array by putting the last entry in its place; returns 1, or 2 when it is missing.
// NAME: AkArray_RemoveSwap_009b20e0

struct Arr {
    unsigned int cap;
    int* begin;
    int* end;

    struct Iterator {
        int* pItem;
        Iterator() {}
        Iterator(int* p) : pItem(p) {}
        Iterator& operator++() { ++pItem; return *this; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
    };

    Iterator Begin() { return Iterator(begin); }
    Iterator End() { return Iterator(end); }

    Iterator FindEx(int val) {
        Iterator it = Begin();
        Iterator itEnd = End();
        while (it != itEnd && *it.pItem != val) {
            ++it;
        }
        return it;
    }

    Iterator Erase(Iterator& it) {
        int* p = it.pItem;
        int* last = end - 1;
        while (p < last) {
            p[0] = p[1];
            ++p;
        }
        --end;
        return it;
    }

    int Remove(int val);
};

// FUNCTION: 009b20e0
int Arr::Remove(int val) {
    Iterator it = FindEx(val);
    if (it != End()) {
        Erase(it);
        return 1;
    }
    return 2;
}
