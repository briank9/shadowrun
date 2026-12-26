// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes a text object to a given place of a list.
// NAME: XuiStringArray_SetAt
struct CModuleInfo {
    int a, b, c;
};

struct CSimpleArray {
    CModuleInfo* m_aT;
    void InternalSetAtIndex(int idx, const CModuleInfo& v);
};

// FUNCTION: 00b83e04
void CSimpleArray::InternalSetAtIndex(int idx, const CModuleInfo& v) {
    CModuleInfo* p = m_aT + idx;
    if (p != 0) {
        *p = v;
    }
}
