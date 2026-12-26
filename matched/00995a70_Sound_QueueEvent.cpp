// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a record for a new playing id: a list of its sounds, the event, the game object and the callback.
// NAME: Wwise::PlayingMgr_AddPlayingId
// FUNCTION: 0x00995a70

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

extern long g_DefaultPoolId;

struct SubObj {
    unsigned long pad[3];
    unsigned long m_u0c;
};

struct Block16 {
    unsigned long a, b, c, d;
};

struct EventInfo {
    SubObj* m_p0;
    unsigned long m_u04;
    Block16 m_s08;
    unsigned long m_u18;
};

struct QueueEntry {
    unsigned char pad[0x20];
    unsigned long m_u20;
    unsigned long m_u24;
    unsigned long m_u28;
    unsigned long m_u2c;
    Block16 m_s30;
    unsigned long m_u40;
    unsigned long m_u44;
    unsigned long m_u48;

    AKRESULT Init(unsigned long, long, long);
};

struct EntryMap {
    unsigned char pad[0x20];
    QueueEntry* Set(unsigned long);
    void Unset(unsigned long);
};

class SoundQueueMgr {
public:
    unsigned long m_u00;
    EntryMap m_map;
    unsigned long m_cs[6];

    AKRESULT Sound_QueueEvent(EventInfo* pInfo, unsigned long u1, unsigned long u2, unsigned long u3);
};

AKRESULT SoundQueueMgr::Sound_QueueEvent(EventInfo* pInfo, unsigned long u1, unsigned long u2, unsigned long u3) {
    EnterCriticalSection(m_cs);
    QueueEntry* pEntry = m_map.Set(pInfo->m_u18);
    if (!pEntry) {
        LeaveCriticalSection(m_cs);
        return AK_Fail;
    }
    if (pEntry->Init(8, -1, g_DefaultPoolId) != AK_Success) {
        m_map.Unset(pInfo->m_u18);
        LeaveCriticalSection(m_cs);
        return AK_Fail;
    }
    pEntry->m_u20 = 1;
    pEntry->m_u24 = pInfo->m_p0->m_u0c;
    pEntry->m_u28 = pInfo->m_u04;
    pEntry->m_s30 = pInfo->m_s08;
    pEntry->m_u40 = u1;
    pEntry->m_u44 = u2;
    pEntry->m_u48 = u3;
    LeaveCriticalSection(m_cs);
    return AK_Success;
}
