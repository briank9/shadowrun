// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the names of all registered game objects to a listener of the sound monitor.
// NAME: Wwise::Monitor_SendObjectNames
// FUNCTION: 0x0098e440

#include <stddef.h>
#include <malloc.h>
#include <string.h>

#pragma intrinsic(strlen, strcpy)

struct IMonitorSink {
    virtual void OnMsg(void* pMsg) = 0;
};

struct EnumMsg {
    unsigned long uType;
    unsigned long uTime;
    unsigned char bFlag;
    unsigned char pad09[3];
    unsigned long uId;
    unsigned short uNameLen;
    char szName[66];
};

struct RegItem {
    RegItem* pNextItem;
    unsigned long uId;
    char szName[1];
};

struct GlobalHash {
    RegItem* m_table[31];

    struct Iterator {
        RegItem** m_pTable;
        unsigned long m_uiTable;
        RegItem* m_pItem;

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
};

extern GlobalHash g_RegTable;
extern unsigned long g_uMonitorTime;

void __stdcall Registry_EnumerateAndDispatch(IMonitorSink* pSink) {
    EnumMsg* pMsg = (EnumMsg*)_alloca(0x54);
    for (GlobalHash::Iterator it = g_RegTable.Begin(); it != g_RegTable.End(); ++it) {
        pMsg->uType = 0x800;
        pMsg->uTime = g_uMonitorTime;
        pMsg->bFlag = 1;
        pMsg->uId = it.m_pItem->uId;
        pMsg->uNameLen = (unsigned short)(strlen(it.m_pItem->szName) + 1);
        pMsg->uNameLen = (unsigned short)((pMsg->uNameLen < 0x40) ? pMsg->uNameLen : 0x40);
        strcpy(pMsg->szName, it.m_pItem->szName);
        pSink->OnMsg(pMsg);
    }
}
