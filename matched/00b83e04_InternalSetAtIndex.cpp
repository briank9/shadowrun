// STATUS: MATCH
// FLAGS: /O1 /Gy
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
