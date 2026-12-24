// STATUS: MATCH
// DOES: [Data] Removes the item with the given key from the array and returns its two values, or zeros.
// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 00ac18d0
struct AC18_Result { int a; int b; AC18_Result() {} AC18_Result(int x, int y) : a(x), b(y) {} };
struct AC18_Item {
    int key;
    int pad04;

    int a;
    int b;
};

struct AC18_Self {
    char pad00[0x4c];
    AC18_Item* m_data;
    int m_size;
    __forceinline void removeAt(int i) { int& n = m_size; n--; for (int j = i; j < n; ++j) m_data[j] = m_data[j + 1]; }

    AC18_Result __thiscall findAndRemove(int key);
};

AC18_Result __thiscall AC18_Self::findAndRemove(int key) {
    for (int i = 0; i < m_size; ++i) {
        if (m_data[i].key == key) {
            AC18_Item item = m_data[i]; removeAt(i); return AC18_Result(item.a, item.b);
        }
    }
    return AC18_Result(0, 0);
}
