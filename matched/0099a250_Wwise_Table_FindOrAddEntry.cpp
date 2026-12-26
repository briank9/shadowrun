// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099a250
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the place for the play position of the given playing number and creates it when it is missing.
// NAME: Wwise::PositionRepository_Set

struct Entry {
    int key;
    int pad;
    int item[8];
};

struct KeyArray {
    unsigned int m_ulReserved;
    Entry* m_pItems;
    Entry* m_pEnd;

    Entry* AddLast();

    int* Exists(int in_Key) {
        Entry* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == in_Key)
                break;
            ++it;
        }
        if (it != m_pEnd)
            return it->item;
        return 0;
    }

    int* Set(int in_Key);
};

int* KeyArray::Set(int in_Key) {
    int* pItem = Exists(in_Key);
    if (!pItem) {
        Entry* pEntry = AddLast();
        if (pEntry) {
            pEntry->key = in_Key;
            return pEntry->item;
        }
    }
    return pItem;
}
