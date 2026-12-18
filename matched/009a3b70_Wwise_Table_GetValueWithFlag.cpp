// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a3b70
struct Map {
    int* Find(int k1, int k2);
};

struct Table {
    unsigned char pad00[4];
    Map m_map; // +0x04

    bool Table_GetValueWithFlag(int k1, int k2, int* pOut, bool* pFlag);
};

bool Table::Table_GetValueWithFlag(int k1, int k2, int* pOut, bool* pFlag) {
    int* pVal = m_map.Find(k1, k2);
    if (pVal != 0) {
        *pOut = *pVal;
        *pFlag = (k2 != 0);
        return true;
    }
    if (k2 != 0) {
        *pFlag = false;
        k2 = 0;
        pVal = m_map.Find(k1, k2);
        if (pVal != 0) {
            *pOut = *pVal;
            return true;
        }
    }
    return false;
}
