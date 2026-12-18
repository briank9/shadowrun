// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MapStruct {
    int key;
    short item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    bool GrowArray(unsigned long ulGrowBy);

    short* Exists(int key) {
        MapStruct* p = m_pItems;
        MapStruct* pEnd = m_pEnd;
        while (p != pEnd) {
            if (p->key == key)
                break;
            ++p;
        }
        if (p != pEnd)
            return &p->item;
        return 0;
    }

    MapStruct* AddLast() {
        unsigned long len = m_pEnd - m_pItems;
        if (len >= m_uReserved) {
            if (!GrowArray(8) || len >= m_uReserved)
                return 0;
        }
        return m_pEnd++;
    }

    short* Set(int key, short item);
};

// FUNCTION: 009b82a0
short* KeyArray::Set(int key, short item) {
    short* pSearched = Exists(key);
    if (pSearched) {
        *pSearched = item;
    } else {
        MapStruct* pStruct = AddLast();
        if (pStruct) {
            pStruct->key = key;
            pStruct->item = item;
            pSearched = &pStruct->item;
        }
    }
    return pSearched;
}
