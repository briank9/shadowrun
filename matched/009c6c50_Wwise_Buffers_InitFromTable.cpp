// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a sound path: copies its points and the list of its pieces, under the lock of the 3D settings; an older path is freed.
// NAME: Wwise::Positioning_SetPath
// FUNCTION: 009c6c50

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
void* __cdecl ak_memcpy(void* dst, const void* src, unsigned int n);
}

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_poolId;
extern unsigned char g_cs[0x18];

namespace Wwise {

struct Item16 {
    unsigned int d[4];
};

struct TableSrc {
    unsigned int m_uIdx;
    unsigned int m_uVal;
};

struct TableDst {
    Item16* m_pItem;
    unsigned int m_uVal;
};

struct Buffers {
    unsigned char m_pad00[0x6c];
    Item16* m_pItems;      // +0x6c
    unsigned int m_uItems; // +0x70
    TableDst* m_pTable;    // +0x74
    unsigned int m_uTable; // +0x78

    void Clear();
    void Cleanup();
    int Buffers_InitFromTable(Item16* in_pItems, unsigned int in_uItems, TableSrc* in_pTable, unsigned int in_uTable);
};

int Buffers::Buffers_InitFromTable(Item16* in_pItems, unsigned int in_uItems, TableSrc* in_pTable, unsigned int in_uTable) {
    int res = 1;
    EnterCriticalSection(g_cs);
    Clear();

    if (in_uItems && in_uTable && in_pItems && in_pTable) {
        m_pItems = (Item16*)AK::MemoryMgr::Malloc(g_poolId, in_uItems * sizeof(Item16));
        if (m_pItems) {
            ak_memcpy(m_pItems, in_pItems, in_uItems * sizeof(Item16));
            m_uItems = in_uItems;
            m_pTable = (TableDst*)AK::MemoryMgr::Malloc(g_poolId, in_uTable * sizeof(TableDst));
            if (m_pTable) {
                m_uTable = in_uTable;
                for (unsigned int i = 0; i < in_uTable; ++i) {
                    m_pTable[i].m_uVal = in_pTable[i].m_uVal;
                    if (in_pTable[i].m_uIdx >= in_uItems) {
                        res = 2;
                        break;
                    }
                    m_pTable[i].m_pItem = &m_pItems[in_pTable[i].m_uIdx];
                }
            } else {
                res = 52;
            }
        } else {
            res = 52;
        }
    } else {
        res = 31;
    }

    Cleanup();
    LeaveCriticalSection(g_cs);
    return res;
}

} // namespace Wwise
