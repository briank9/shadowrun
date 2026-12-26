// STATUS: MATCH
// FUNCTION: 009a0cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends one block of monitoring data to the profiler: counts the entries whose first slot is in use, then writes a record per entry (id, a value, its four slots and a flag for each slot) into a ring buffer and signals the reader.
// NOTE: the entry list is a hash list object with its pool id in front (0x24); the packet pointer and its size live in a creator object whose destructor sends the packet (same classes as 009a0ea0).
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

struct RingBuf {
    void* TryReserve(int size);        // 0x9926b0
    void Advance(void* ptr, int size); // 0x992850
};
struct Monitor {
    char pad0[0x0c];
    void* hEvent;    // 0x0c
    char pad10[0x10];
    int enabled;     // 0x20
    char pad24[0x40];
    RingBuf ring;    // 0x64
};
struct FlagMap {
    unsigned char GetFlagForId(unsigned id); // 0x994050
};

extern Monitor* g_monitor;  // 0x195aee0
extern unsigned int g_seq;  // 0x195aeec
extern FlagMap* g_flagMap;  // 0x195ae50

struct Elem {
    unsigned id;
    int b;
    int c;
};
struct Entry {
    char pad0[0x50];
    Elem elems[4];  // 0x50
    char pad80[0xc];
    int f8c;        // 0x8c
};
struct Assoc { unsigned key; Entry* pEntry; };
struct Item {
    Item* pNext;
    Assoc a;
};
struct Rec {
    unsigned id;
    int f8c;
    Elem elems[4];
    unsigned char flags[4];
};
struct Packet {
    int type;
    int time;
    int count;
    Rec records[1];
};

struct DataCreator {
    Packet* m_pData;
    long m_lSize;
    DataCreator(long lSize) : m_lSize(lSize) { m_pData = 0; if (g_monitor->enabled) m_pData = (Packet*)g_monitor->ring.TryReserve(m_lSize); }
    ~DataCreator() { if (m_pData) { Monitor* pM = g_monitor; pM->ring.Advance(m_pData, m_lSize); SetEvent(pM->hEvent); } }
};
struct HashList {
    int m_poolId;
    Item* m_table[31];
    unsigned int m_uiSize;
    struct Iterator {
        Item** pTable;
        unsigned int uiTable;
        Item* pItem;

        Iterator& operator++() {
            pItem = pItem->pNext;
            while ((pItem == 0) && (++uiTable < 31)) pItem = pTable[uiTable];
            return *this;
        }
        Assoc& operator*() { return pItem->a; }
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };
    Iterator Begin() {
        Iterator r;
        r.pTable = m_table; r.uiTable = 0; r.pItem = m_table[0];
        while ((r.pItem == 0) && (++r.uiTable < 31)) r.pItem = m_table[r.uiTable];
        return r;
    }
    Iterator End() { Iterator r; r.pItem = 0; return r; }
};
struct Table {
    char pad0[0x24];
    HashList m_list;
    void Event_BuildRecord();
};

void Table::Event_BuildRecord() {
    int count = 0;
    for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
        if ((*it).pEntry->elems[0].id != (unsigned)-1) ++count;
    }
    DataCreator c(count * sizeof(Rec) + 12);
    if (c.m_pData) {
        c.m_pData->type = 0x400000;
        c.m_pData->time = g_seq;
        c.m_pData->count = count;
        int k = 0;
        for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
            Elem* src = (*it).pEntry->elems;
            if (src[0].id != (unsigned)-1) {
                c.m_pData->records[k].id = (*it).key;
                c.m_pData->records[k].f8c = (*it).pEntry->f8c;
                for (int i = 0; i < 4; ++i) {
                    c.m_pData->records[k].elems[i] = src[i];
                    c.m_pData->records[k].flags[i] = g_flagMap->GetFlagForId(src[i].id);
                }
                ++k;
            }
        }
    }
}
