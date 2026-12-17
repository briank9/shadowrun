// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb0b0

struct Entry_009bb0b0 {
    int key;
    int val;
    int pad[2];
};
struct Map_009bb0b0 {
    char pad[0x34];
    Entry_009bb0b0* m_pBegin;
    Entry_009bb0b0* m_pEnd;
    __forceinline int* Find(int key) {
        Entry_009bb0b0* it = m_pBegin;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->val : 0;
    }
    int Get(int key);
};
int Map_009bb0b0::Get(int key) {
    int* p = Find(key);
    if (!p)
        return 0;
    return *p;
}
