// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the list of action ids of a sound event from a bank and links the actions.
// NAME: Wwise::Event_ReadActions
// FUNCTION: 009a8380

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long poolId, unsigned long size);
}
}

extern long g_poolId_1106dd4;

struct IItem {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};

struct IdTable {
    IItem* GetItem(unsigned int id);
};

struct GlobalMgr {
    char pad_0[0x1cc];
    IdTable m_table;
};

extern GlobalMgr* g_pMgr_195ae2c;

struct ItemVec {
    unsigned int m_uReserved; // +0x00
    IItem** m_pBegin;         // +0x04
    IItem** m_pEnd;           // +0x08

    bool GrowArray(unsigned int uGrowBy);

    int Reserve(unsigned int uCount) {
        if (uCount) {
            m_pBegin = (IItem**)AK::MemoryMgr::Malloc(g_poolId_1106dd4, uCount * sizeof(IItem*));
            m_pEnd = m_pBegin;
            if (!m_pBegin)
                return 2;
            m_uReserved = uCount;
        }
        return 1;
    }

    IItem** AddLast() {
        unsigned int uLen = (unsigned int)(m_pEnd - m_pBegin);
        if (uLen >= m_uReserved) {
            if (!GrowArray(8) || uLen >= m_uReserved)
                return 0;
        }
        IItem** pSlot = m_pEnd;
        m_pEnd = pSlot + 1;
        return pSlot;
    }
};

struct BankObj {
    char pad_0[0x10];
    ItemVec m_vec; // +0x10

    int LoadIdListIntoPool(unsigned char* pData, unsigned int uSize);
};

int BankObj::LoadIdListIntoPool(unsigned char* pData, unsigned int uSize)
{
    pData += 4;
    uSize -= 4;

    unsigned int uCount = *(unsigned int*)pData;
    pData += 4;
    uSize -= 4;

    int eResult = m_vec.Reserve(uCount);
    if (eResult != 1)
        return eResult;

    for (unsigned int i = 0; i < uCount; ++i) {
        unsigned int uId = *(unsigned int*)pData;
        pData += 4;
        uSize -= 4;

        if (uId == 0xffffffff) {
            eResult = 0xe;
            break;
        }

        IItem* pItem = g_pMgr_195ae2c->m_table.GetItem(uId);
        if (!pItem) {
            eResult = 2;
            break;
        }

        IItem** ppSlot = m_vec.AddLast();
        if (!ppSlot) {
            pItem->Release();
            eResult = 2;
            break;
        }
        *ppSlot = pItem;
        eResult = 1;
    }

    if (uSize != 0 && eResult == 1) {
        eResult = 2;
    }
    return eResult;
}
