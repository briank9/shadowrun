// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099da90
// STATUS: 7.0%
struct Item {
    int a;
    int b;
    int c;
};
struct AkArray {
    int m_reserved;
    Item* m_first;
    Item* m_last;
    void Erase(Item* it) {
        if (it != m_last - 1) {
            Item* end = m_last;
            for (Item* p = it; p < end - 1; ++p) {
                *p = *(p + 1);
            }
        }
        --m_last;
    }
    void RemoveMatch(int a, int b);
};
void AkArray::RemoveMatch(int a, int b) {
    for (Item* it = m_first; it != m_last; ++it) {
        if (it->a == a && it->b == b) {
            Erase(it);
            return;
        }
    }
}
