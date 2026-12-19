// STATUS: 31.4% table find-and-replace diff
// FLAGS: /O2 /Gy

struct Pair {
    int a;
    int b;
};

struct Entry {
    int key;
    int pad;
    Pair val;
};

struct Table {
    char m_pad00[0x4c];
    Entry* m_entries;
    int m_count;

    Pair findAndReplace(Pair* out, int key, Pair newVal);
};

// FUNCTION: 00ac1980
Pair Table::findAndReplace(Pair* out, int key, Pair newVal) {
    for (int i = 0; i < m_count; ++i) {
        if (m_entries[i].key == key) {
            Pair old = m_entries[i].val;
            m_entries[i].val = newVal;
            *out = old;
            return *out;
        }
    }
    out->a = 0;
    out->b = 0;
    return *out;
}
