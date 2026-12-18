// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MapStruct {
    int key;
    int item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    bool GrowArray(unsigned long ulGrowBy);

    int* Exists(int key) {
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

    int* Set(int key, int item);
};

// FUNCTION: 009b83b0
int* KeyArray::Set(int key, int item) {
    int* pSearched = Exists(key);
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
