// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders all entries of a list to stop and tells every object in the hash table of the sound index the same.
// NAME: Wwise::StateMgr_StopAllSounds_0099cf40
// FUNCTION: 0x0099cf40

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    AKRESULT AK_SetSwitch(unsigned long id, unsigned long a1, unsigned long a2);
}

struct PlayItem {
    unsigned long id;
    unsigned long u04;
};

struct HashObj {
    unsigned long m_u04;
    HashObj* m_pNext;
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void vf51(int);
};

struct LockableHashList {
    unsigned long m_cs[6];
    HashObj* m_table[31];

    struct Iterator {
        HashObj** m_pTable;
        unsigned int m_uiTable;
        HashObj* m_pItem;

        __forceinline Iterator& operator++() {
            m_pItem = m_pItem->m_pNext;
            while (!m_pItem && ++m_uiTable < 31) {
                m_pItem = m_pTable[m_uiTable];
            }
            return *this;
        }
        __forceinline bool operator!=(const Iterator& rhs) const {
            return m_pItem != rhs.m_pItem;
        }
    };

    __forceinline Iterator Begin() {
        Iterator it;
        it.m_pTable = m_table;
        it.m_uiTable = 0;
        it.m_pItem = it.m_pTable[0];
        while (!it.m_pItem && ++it.m_uiTable < 31) {
            it.m_pItem = it.m_pTable[it.m_uiTable];
        }
        return it;
    }

    __forceinline Iterator End() {
        Iterator it;
        it.m_pItem = 0;
        return it;
    }
};

struct GlobalMgr {
    unsigned long m_u00;
    LockableHashList m_list;
};

extern GlobalMgr* g_pMgr;

struct AutoLock {
    void* m_pLock;
    __forceinline AutoLock(void* p) : m_pLock(p) { EnterCriticalSection(m_pLock); }
    __forceinline ~AutoLock() { LeaveCriticalSection(m_pLock); }
};

struct PlayArray {
    PlayItem* m_pBegin;
    PlayItem* m_pEnd;

    struct Iterator {
        PlayItem* p;
        __forceinline Iterator& operator++() { ++p; return *this; }
        __forceinline bool operator!=(const Iterator& o) const { return p != o.p; }
    };
    __forceinline Iterator Begin() { Iterator it; it.p = m_pBegin; return it; }
    __forceinline Iterator End() { Iterator it; it.p = m_pEnd; return it; }
};

class PlayingMgr {
public:
    unsigned long m_u00;
    unsigned long m_u04;
    PlayArray m_arr;

    AKRESULT Sound_StopAllPlaying();
};

AKRESULT PlayingMgr::Sound_StopAllPlaying() {
    for (PlayArray::Iterator it = m_arr.Begin(); it != m_arr.End(); ++it) {
        AK_SetSwitch(it.p->id, 0, 1);
    }
    LockableHashList& list = g_pMgr->m_list;
    AutoLock lock(list.m_cs);
    for (LockableHashList::Iterator it = list.Begin(); it != list.End(); ++it) {
        it.m_pItem->vf51(1);
    }
    return AK_Success;
}
