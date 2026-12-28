// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a sound file inside a loaded bank by the bank id and its position there, gives out address and size, and counts one more user of the bank.
// NAME: Wwise::BankMgr_GetMediaFromBank
// FUNCTION: 00998080

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);

struct Entry {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
};

struct BankObj {
    unsigned long pad0[2];
    Entry* m_8;
    unsigned long padC[9];
    unsigned long m_30;
    unsigned long pad34[7];
    long m_50;
};

struct KeyItem {
    unsigned long key;
    BankObj* item;
};

struct KeyArray {
    KeyItem* m_pItems;
    KeyItem* m_pEnd;

    BankObj** Exists(unsigned long key) {
        KeyItem* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Table {
    unsigned char pad0[0x104];
    KeyArray m_map;

    BankObj* Table_AcquireEntryRef(unsigned long key, unsigned long idx, void** ppData, unsigned long* pSize);
};

BankObj* Table::Table_AcquireEntryRef(unsigned long key, unsigned long idx, void** ppData, unsigned long* pSize) {
    *ppData = 0;
    *pSize = 0;
    BankObj** ppObj = m_map.Exists(key);
    if (ppObj) {
        BankObj* pObj = *ppObj;
        Entry* pEntry = &pObj->m_8[idx];
        *pSize = pEntry->m_14;
        *ppData = (unsigned char*)pObj->m_8 + (pObj->m_30 + pEntry->m_10);
        if (*pSize != 0 && *ppData != 0) {
            InterlockedIncrement(&pObj->m_50);
            return pObj;
        }
        *pSize = 0;
        *ppData = 0;
    }
    return 0;
}
