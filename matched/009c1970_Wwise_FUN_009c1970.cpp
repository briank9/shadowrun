// COMPILER: 1310
// FLAGS: /O2 /Gy

struct ULongArray {
    unsigned long m_ulReserved;
    unsigned long* m_pItems;
    unsigned long* m_pEnd;

    bool GrowArray(unsigned long in_uGrowBy);

    unsigned long* Exists(unsigned long val) {
        unsigned long* it = m_pItems;
        while (it != m_pEnd) {
            if (*it == val)
                break;
            ++it;
        }
        return (it != m_pEnd) ? it : 0;
    }

    unsigned long* AddLast(unsigned long val) {
        unsigned long ulLength = (unsigned long)(m_pEnd - m_pItems);
        if (ulLength >= m_ulReserved) {
            if (!GrowArray(8) || ulLength >= m_ulReserved) {
                return 0;
            }
        }
        unsigned long* p = m_pEnd++;
        if (p) {
            *p = val;
        }
        return p;
    }
};

struct ArrOwner {
    char pad[0x24];
    ULongArray m_arr;

    int AddUnique(unsigned long val);
};

// FUNCTION: 009c1970
int ArrOwner::AddUnique(unsigned long val) {
    if (m_arr.Exists(val)) {
        return 1;
    }
    return m_arr.AddLast(val) ? 1 : 2;
}
