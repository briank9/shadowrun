// STATUS: 28.7% body/regalloc differs
// FUNCTION: 00ac18d0
// FLAGS: /O2 /Gy /EHs-c-
struct AC18_Item {
    int key;
    int pad04;
    int a;
    int b;
};

struct AC18_Result {
    int a;
    int b;
};

struct AC18_Self {
    char pad00[0x4c];
    AC18_Item* m_data;
    int m_size;

    AC18_Result __thiscall findAndRemove(int key);
};

AC18_Result __thiscall AC18_Self::findAndRemove(int key) {
    for (int i = 0; i < m_size; ++i) {
        if (m_data[i].key == key) {
            AC18_Item item = m_data[i];
            m_size--;
            for (int j = i; j < m_size; ++j) {
                m_data[j] = m_data[j + 1];
            }
            AC18_Result r;
            r.a = item.a;
            r.b = item.b;
            return r;
        }
    }
    AC18_Result r;
    r.a = 0;
    r.b = 0;
    return r;
}
