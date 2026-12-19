// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct X {
    char pad[0x1e0];
    int* m_arr;
    unsigned short m_size;
    int find(int val) {
        for (int i = 0; i < m_size; ++i) {
            if (m_arr[i] == val)
                return i;
        }
        return -1;
    }
    void remove(int val);
};

// FUNCTION: 00ac2250
void X::remove(int val) {
    int idx = find(val);
    m_arr[idx] = 0;
}
