// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Decides which entry a sequence container plays next, for one game object, for all, or for a running playback.
// NAME: Wwise::RanSeqCntr_ForceNextToPlay

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern int g_poolId;
void* AkAlloc(u32 size, int poolId);

inline void* operator new(u32 size, int poolId) {
    return AkAlloc(size, poolId);
}
inline void operator delete(void*, int) {}

struct Entry9c51a0 {
    virtual void v00();
    virtual void v04_Destroy();
    u8 m_4;
    u8 pad5;
    short m_6;

    Entry9c51a0();
};

struct SubAC {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual short v0c_GetCount() = 0;
    virtual u32 v10_GetItem(short a) = 0;
};

struct Map {
    Entry9c51a0** Find(u32 key);
    int Insert(u32 key, Entry9c51a0* val);
};

struct Voice;

struct Ctx {
    Voice* m_00;    // 0x00
    Entry9c51a0* m_04;    // 0x04
    short m_08;     // 0x08
    u8 m_b0 : 1;    // 0x0a bit 0
    u8 m_b1 : 1;    // 0x0a bit 1
    u8 pad0b[0x09]; // total size 0x14

    Ctx();
    ~Ctx();
};

struct SessionMgr {
    bool ContainsLocked(int id);
    void UpdateMemberStatus(int id, u32 key, Ctx* ctx, u32 val, short idx);
};

extern SessionMgr* g_sessionMgr;

struct Voice {
    u8 pad00[0xac];
    SubAC* m_ac;    // 0xac
    Map m_map;      // 0xb0
    u8 padB1[0x1f];
    Entry9c51a0* m_d0;    // 0xd0
    u8 padD4[0x10];
    u32 m_e4;       // 0xe4
    u8 m_e8;        // 0xe8
    u8 padE9[3];
    short m_ec;     // 0xec

    void Audio_UpdateVoiceEntry(int idx, u32 key, int sessionId);
};

template<class T> inline T Tn(T x) { return x ? x : x; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// FUNCTION: 009ada70
void Voice::Audio_UpdateVoiceEntry(int idx, u32 key, int sessionId)
{
    if ((short)idx >= m_ac->v0c_GetCount())
        return;

    if ((m_e4 & 0x1c0) != 0x40)
        return;

    Entry9c51a0* e = 0;
    if (!(m_e8 & 8))
    {
        if (m_e8 & 0x10)
        {
            if (!m_d0)
            {
                m_d0 = new(g_poolId) Entry9c51a0();
                if (!m_d0)
                    return;
            }
            e = m_d0;
        }
        else
        {
            Entry9c51a0** found = m_map.Find(key);
            if (!found)
            {
                e = new(g_poolId) Entry9c51a0();
                if (!e)
                    return;
                if (!m_map.Insert(key, e))
                {
                    e->v04_Destroy();
                    return;
                }
            }
            else
            {
                e = *found;
            }
        }
    }
    else
    {
        if (sessionId && g_sessionMgr->ContainsLocked(sessionId))
        {
            Ctx ctx;
            ctx.m_b1 = (m_ec == 0);
            ctx.m_b0 = (m_ec != 1);
            ctx.m_00 = this;
            ctx.m_08 = 1;
            Entry9c51a0* ne = new(g_poolId) Entry9c51a0();
            if (ne)
            {
                ne->m_4 = 1;
                ne->m_6 = (short)idx;
                ctx.m_04 = ne;
                g_sessionMgr->UpdateMemberStatus(sessionId, key, &ctx, m_ac->v10_GetItem((short)idx), (short)idx);
                ctx.m_04 = 0;
            }
            return;
        }
        if (!m_d0)
        {
            m_d0 = new(g_poolId) Entry9c51a0();
            if (!m_d0)
                return;
        }
        e = m_d0;
    }

    Tn(e)->m_6 = (short)idx - 1;
    e->m_4 = 1;
}
