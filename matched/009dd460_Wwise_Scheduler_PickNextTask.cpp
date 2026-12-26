// STATUS: MATCH
// DOES: [Audio] Streaming device scheduler: under the task lock, removes finished tasks, picks the task with the most urgent deadline and gets a transfer buffer for it (or, when that has none, for the task with the largest deadline).
// FUNCTION: 009dd460
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
    virtual int v24_PopBuffer() = 0;
    virtual float v28_GetDist() = 0;
    virtual bool v2c_IsValid() = 0;

    float Elapsed(const i64& now);
    __forceinline bool IsToBeDestroyed() const { return m_b5 && (!m_68->m_84 || m_b7); }

    u8 pad04[0x64];
    Sub68* m_68;       // 0x68
    u8 pad6c[0x18];
    char m_prio;       // 0x84
    u8 pad85[3];
    union {
        u32 m_flags;
        u8 m_flagByte;
        struct {
            u32 m_type : 2;
            u32 m_b2 : 1;
            u32 m_b3 : 1;
            u32 m_b4 : 1;
            u32 m_b5 : 1;
            u32 m_b6 : 1;
            u32 m_b7 : 1;
        };
    };
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(i64*);
}
struct Lock {
    u8 cs[0x18];
    __forceinline void Enter() { EnterCriticalSection(cs); }
    __forceinline void Leave() { LeaveCriticalSection(cs); }
};
struct AutoLock {
    Lock& m_l;
    __forceinline AutoLock(Lock& l) : m_l(l) { m_l.Enter(); }
    __forceinline ~AutoLock() { m_l.Leave(); }
};
struct TaskIter {
    Candidate** pItem;
    __forceinline TaskIter& operator++() { ++pItem; return *this; }
    __forceinline Candidate*& operator*() const { return *pItem; }
    __forceinline bool operator!=(const TaskIter& o) const { return pItem != o.pItem; }
};
struct TaskArray {
    Candidate** m_begin; // 0x00
    Candidate** m_end;   // 0x04
    __forceinline TaskIter Begin() const { TaskIter r; r.pItem = m_begin; return r; }
    __forceinline TaskIter End() const { TaskIter r; r.pItem = m_end; return r; }
    __forceinline u32 Length() const { return (u32)(m_end - m_begin); }
    __forceinline bool IsEmpty() const { return m_end == m_begin; }
    __forceinline Candidate*& Last() const { return *(m_end - 1); }
    __forceinline TaskIter EraseSwap(TaskIter it) {
        if (Length() > 1)
            *it = Last();
        --m_end;
        return it;
    }
};
struct Selector {
    u8 pad00[0x18];
    bool m_bSimple;      // 0x18
    int m_1c;            // 0x1c
    u8 pad20[8];
    Lock m_lockIO;       // 0x28
    int m_40;
    TaskArray m_tasks;   // 0x44
    Lock m_lockTasks;    // 0x4c
    int m_64;
    float m_fMaxDeadline; // 0x68
    int m_6c[3];
    i64 m_time;          // 0x78

    Candidate* PickNearest(int* outId);
    void ResetWaitEvent();
    Candidate* PickNextTask(int* outId);
};

Candidate* Selector::PickNextTask(int* outId)
{
    AutoLock lock(m_lockTasks);
    QueryPerformanceCounter(&m_time);
    if (m_bSimple)
        return PickNearest(outId);

    TaskIter it = m_tasks.Begin();
    Candidate* best = 0;
    Candidate* maxTask;
    while (it != m_tasks.End()) {
        Candidate* c = *it;
        if (c->IsToBeDestroyed()) {
            c->v14_Kill();
            it = m_tasks.EraseSwap(it);
        } else if (c->v2c_IsValid()) {
            best = maxTask = *it;
            break;
        } else {
            ++it;
        }
    }
    if (!best) {
        if (m_tasks.IsEmpty())
            m_1c = -1;
        return 0;
    }
    float maxDist = best->v28_GetDist();
    float bestDist = maxDist;
    ++it;
    while (it != m_tasks.End()) {
        Candidate* c = *it;
        if (c->IsToBeDestroyed()) {
            c->v14_Kill();
            it = m_tasks.EraseSwap(it);
        } else if (c->v2c_IsValid()) {
            float d = (*it)->v28_GetDist();
            if (d == 0.0f) {
                Candidate* cur = *it;
                if (cur->m_prio > best->m_prio || bestDist > 0.0f) {
                    best = cur;
                    bestDist = d;
                } else if (cur->m_prio == best->m_prio) {
                    // same priority: the one that has waited longest
                    i64 t1 = m_time;
                    i64 t2 = m_time;
                    float e1 = cur->Elapsed(t1);
                    float e2 = best->Elapsed(t2);
                    if (e1 > e2) {
                        best = cur;
                        bestDist = d;
                    }
                }
            } else if (d < bestDist) {
                best = *it;
                bestDist = d;
            }
            if ((*it)->m_type == 1 && d > maxDist) {
                maxDist = d;
                maxTask = *it;
            }
            ++it;
        } else {
            ++it;
        }
    }

    if (best->m_type == 0) {
        *outId = best->v20_GetId();
        if (*outId == 0)
            return 0;
        return best;
    } else {
        *outId = best->v20_GetId();
        if (*outId == 0) {
            if (best != maxTask && maxDist > m_fMaxDeadline) {
                *outId = maxTask->v24_PopBuffer();
                if (*outId == 0)
                    return 0;
            } else {
                {
                    AutoLock lockIO(m_lockIO);
                    *outId = best->v20_GetId();
                    if (*outId == 0)
                        ResetWaitEvent();
                }
                if (*outId == 0)
                    return 0;
                return best;
            }
        }
    }
    return best;
}
