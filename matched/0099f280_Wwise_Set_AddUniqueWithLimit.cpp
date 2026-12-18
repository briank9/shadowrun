// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099f280
struct Array {
    unsigned long m_uReserved; // +0x00
    int* m_pBegin;             // +0x04
    int* m_pEnd;               // +0x08

    int* Append(int val);

    int* Exists(int val) {
        int* it = m_pBegin;
        while (it != m_pEnd && *it != val)
            ++it;
        return (it == m_pEnd) ? 0 : it;
    }
};

struct Item {
    unsigned char pad00[0x24];
    Array m_arr;          // +0x24
    unsigned char pad30;  // +0x30
    unsigned char m_cnt;  // +0x31
};

struct Obj {
    int Set_AddUniqueWithLimit(Item* pItem, int val);
};

int Obj::Set_AddUniqueWithLimit(Item* pItem, int val) {
    int res = 2;
    if ((unsigned long)(pItem->m_arr.m_pEnd - pItem->m_arr.m_pBegin) < 8) {
        res = 0x28;
        if (!pItem->m_arr.Exists(val)) {
            if (pItem->m_arr.Append(val)) {
                pItem->m_cnt++;
                return 1;
            }
        }
    }
    return res;
}
