// STATUS: MATCH
// Wwise_FUN_009c58a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the first entry with the given value from an array; returns 1, or 2 when it is missing.
// NAME: Wwise::PlaylistSequence_Remove_009c58a0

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

// FUNCTION: 009c58a0
int Arr::Remove(int val) {
    Iterator it = FindEx(val);
    if (it != End()) {
        Erase(it);
        return 1;
    }
    return 2;
}
