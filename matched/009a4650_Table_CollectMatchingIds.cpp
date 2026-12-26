// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Collects the numbers of all game objects that have their own value for a game parameter.
// NAME: Wwise::RTPCMgr_CollectObjects
// FUNCTION: 0x009a4650

#include <stddef.h>
#include <new.h>

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct AutoLock {
    CRITICAL_SECTION* m_pCS;
    __forceinline AutoLock(CRITICAL_SECTION* pCS) : m_pCS(pCS) {
        EnterCriticalSection(m_pCS);
    }
    __forceinline ~AutoLock() {
        LeaveCriticalSection(m_pCS);
    }
};

struct IdArray {
    unsigned long m_uReserved;
    unsigned long* m_pFirst;
    unsigned long* m_pEnd;

    bool GrowArray(unsigned long uGrowBy);

    __forceinline unsigned long* AddLast() {
        unsigned long uLen = (unsigned long)(m_pEnd - m_pFirst);
        if (uLen >= m_uReserved) {
            if (!GrowArray(16)) {
                return NULL;
            }
        }
        if (uLen < m_uReserved) {
            return new (m_pEnd++) unsigned long;
        }
        return NULL;
    }

    __forceinline unsigned long* AddLast(unsigned long val) {
        unsigned long* p = AddLast();
        if (p) {
            *p = val;
        }
        return p;
    }
};

struct HashItem {
    HashItem* pNextItem;
    unsigned long uKey;
    unsigned long uVal;
};

struct HashTable {
    unsigned long u00;
    unsigned long u04;
    HashItem* m_table[31];
    unsigned char pad84[0x108];
    CRITICAL_SECTION m_cs;

    struct Iterator {
        HashItem** m_pTable;
        unsigned long m_uiTable;
        HashItem* m_pItem;

        __forceinline Iterator& operator++() {
            m_pItem = m_pItem->pNextItem;
            while (m_pItem == NULL && ++m_uiTable < 31) {
                m_pItem = m_pTable[m_uiTable];
            }
            return *this;
        }

        __forceinline bool operator!=(const Iterator& in_rOp) const {
            return m_pItem != in_rOp.m_pItem;
        }
    };

    __forceinline Iterator Begin() {
        Iterator it;
        it.m_pTable = m_table;
        it.m_uiTable = 0;
        it.m_pItem = m_table[0];
        while (it.m_pItem == NULL && ++it.m_uiTable < 31) {
            it.m_pItem = m_table[it.m_uiTable];
        }
        return it;
    }

    __forceinline Iterator End() {
        Iterator it;
        it.m_pItem = NULL;
        return it;
    }

    void Table_CollectMatchingIds(unsigned long uKey, IdArray& outArr);
};

void HashTable::Table_CollectMatchingIds(unsigned long uKey, IdArray& outArr) {
    AutoLock lock(&m_cs);
    for (Iterator it = Begin(); it != End(); ++it) {
        if (it.m_pItem->uKey == uKey && it.m_pItem->uVal != 0) {
            outArr.AddLast(it.m_pItem->uVal);
        }
    }
}
