// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c0bb0
struct Record {
    int key;
    unsigned char data[0x14]; // total 0x18

    int ResetAndFree(void* pOwner);
};

struct Table {
    unsigned char pad00[0x14];
    Record* m_pBegin; // +0x14
    Record* m_pEnd;   // +0x18

    int Table_EraseRecord18(int key);
};

int Table::Table_EraseRecord18(int key) {
    int res = 0x10;
    Record* it = m_pBegin;
    while (it != m_pEnd) {
        if (it->key == key)
            break;
        ++it;
    }
    if (it != m_pEnd) {
        res = ((Record*)((unsigned char*)it + 4))->ResetAndFree(this);
        Record* last = m_pEnd - 1;
        while (it < last) {
            *it = *(it + 1);
            ++it;
        }
        m_pEnd = last;
    }
    return res;
}
