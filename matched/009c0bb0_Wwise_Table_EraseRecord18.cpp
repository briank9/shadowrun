// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes a sound out of a layer; returns 0x10 when it does not belong to it.
// NAME: Wwise::Layer_RemoveChild
// FUNCTION: 009c0bb0
struct Record {
    int key;
    unsigned char data[0x14];
    int ResetAndFree(void* pOwner);
};
struct Table {
    unsigned char pad00[0x14];
    Record* m_pBegin;
    Record* m_pEnd;
    int Table_EraseRecord18(int key);
};
int Table::Table_EraseRecord18(int key) {
    int res = 0x10;
    Record* it = m_pBegin;
    Record* end = m_pEnd;
    for (; it != end; ++it) {
        if (it->key == key)
            break;
    }
    if (it != *(Record* volatile*)&m_pEnd) {
        res = ((Record*)((unsigned char*)it + 4))->ResetAndFree(this);
        Record* last = m_pEnd - 1;
        while (it < last) {
            *it = *(it + 1);
            ++it;
        }
        m_pEnd -= 1;
    }
    return res;
}
