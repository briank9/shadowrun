// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks for the self-filling stream that needs data most urgently, and on the way destroys the streams that are no longer wanted.
// NAME: Wwise::Device_PickAutoStream

typedef unsigned int u32;
typedef unsigned char u8;
typedef __int64 i64;

struct Sub68 {
    u8 pad[0x84];
    bool m_84;
};

struct Candidate {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14_Kill() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual int v20_GetId() = 0;
    virtual void v24() = 0;
    virtual float v28_GetDist() = 0;
    virtual bool v2c_IsValid() = 0;

    float Float_NormalizeU64(const i64* pTime);

    u8 pad04[0x64];
    Sub68* m_68;       // 0x68
    u8 pad6c[0x18];
    char m_prio;       // 0x84
    u8 pad85[3];
    union {
        u32 m_flags;
        u8 m_flagByte;
        struct {
            u32 m_b0 : 1;
            u32 m_b1 : 1;
            u32 m_b2 : 1;
            u32 m_b3 : 1;
            u32 m_b4 : 1;
            u32 m_b5 : 1;
            u32 m_b6 : 1;
            u32 m_b7 : 1;
        };
    };
};

struct Selector {
    u8 pad00[0x1c];
    int m_1c;          // 0x1c
    u8 pad20[0x24];
    Candidate** m_begin; // 0x44
    Candidate** m_end;   // 0x48
    u8 pad4c[0x2c];
    i64 m_time;        // 0x78

    Candidate* Pick_NearestCandidate(int* outId);
};

// FUNCTION: 009dcbc0
Candidate* Selector::Pick_NearestCandidate(int* outId)
{
    Candidate* best = 0;
    Candidate** it = m_begin;
    while (it != m_end)
    {
        Candidate* c = *it;
        if (c->m_b5 && (!c->m_68->m_84 || c->m_b7))
        {
            c->v14_Kill();
            if ((u32)(m_end - m_begin) > 1)
                *it = *(m_end - 1);
            --m_end;
            continue;
        }
        if ((c->m_flagByte & 3) || !c->v2c_IsValid())
        {
            ++it;
            continue;
        }
        best = *it;
        break;
    }

    if (!best)
    {
        if (m_end == m_begin)
            m_1c = -1;
        return 0;
    }

    float bestDist = best->v28_GetDist();
    ++it;
    while (it != m_end)
    {
        Candidate* c = *it;
        if (c->m_b5 && (!c->m_68->m_84 || c->m_b7))
        {
            c->v14_Kill();
            if ((u32)(m_end - m_begin) > 1)
                *it = *(m_end - 1);
            --m_end;
            continue;
        }
        if ((c->m_flagByte & 3) || !c->v2c_IsValid())
        {
            ++it;
            continue;
        }
        float d = (*it)->v28_GetDist();
        if (d == 0.0f)
        {
            Candidate* cur = *it;
            if (cur->m_prio > best->m_prio || bestDist > 0.0f)
            {
                best = cur;
                bestDist = d;
            }
            else if (cur->m_prio == best->m_prio)
            {
                i64 t1 = m_time;
                i64 t2 = m_time;
                float e1 = cur->Float_NormalizeU64(&t1);
                float e2 = best->Float_NormalizeU64(&t2);
                if (e1 > e2)
                {
                    best = cur;
                    bestDist = d;
                }
            }
        }
        else if (d < bestDist)
        {
            best = *it;
            bestDist = d;
        }
        ++it;
    }

    int id = best->v20_GetId();
    *outId = id;
    return id ? best : 0;
}
