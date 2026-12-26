// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes the result of a finished transfer of a file stream, sets the new state and wakes the thread that waits for it.
// NAME: Wwise::StdStream_UpdateTask
typedef void* HANDLE;
struct CRITICAL_SECTION { unsigned char data[0x18]; };
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long* lpAddend);
__declspec(dllimport) int __stdcall ResetEvent(HANDLE hEvent);
__declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);
}
static __forceinline void Add(__int64& v, unsigned n) { v = v + n; }
static __forceinline void Add2(__int64& v, __int64 n) { __int64 t = v + n; v = t; }
struct CAkLock { CRITICAL_SECTION m_cs; __forceinline void Lock() { EnterCriticalSection(&m_cs); } inline void Unlock() { LeaveCriticalSection(&m_cs); } };
struct AkAutoLock { CAkLock& m; AkAutoLock(CAkLock& l) : m(l) { m.Lock(); } ~AkAutoLock() { m.Unlock(); } };
struct SyncObj {
    char pad0[8]; HANDLE m_hEvent; int pad0c; long m_cPending;
    inline void Decrement() { if (InterlockedDecrement(&m_cPending) == 0) ResetEvent(m_hEvent); }
};
struct StreamObj {
    char pad0[8];
    __int64 m_08; char pad10[0x20];
    __int64 m_30; int pad38;
    CAkLock m_cs3c; int pad54;
    __int64 m_58; char pad60[8];
    SyncObj* m_68; int pad6c;
    unsigned m_70; int pad74;
    HANDLE m_hEvent; int pad7c;
    unsigned m_80; int pad84;
    unsigned m_b0_2 : 3; unsigned m_bNoCount : 1; unsigned m_bEnd : 1; unsigned m_bRest : 27;
    char pad8c[8];
    CAkLock m_cs94; int padac;
    unsigned m_b0; int padb4;
    unsigned m_c0_2 : 3; unsigned m_eState : 4; unsigned m_cRest : 25;
    inline void SetState(int s) { m_eState = s; m_68->Decrement(); }
    void Class_UpdateCountersAndSignal(unsigned p1, unsigned size, bool bDone);
};
// FUNCTION: 009db3e0
void StreamObj::Class_UpdateCountersAndSignal(unsigned p1, unsigned size, bool bDone)
{
    {
        AkAutoLock lock(m_cs3c);
        m_b0 += size;
        m_70 -= size;
        if (!m_bNoCount) { Add2(m_58, size); Add2(m_30, size); }
        m_80 += size;
        m_bEnd = (m_58 >= m_08);
        int st; if (!bDone) { st = 4; set: SetState(st); } else if (m_bEnd || m_70 == 0) { st = 1; goto set; }
    }
    if (m_eState != 2 && m_hEvent) SetEvent(m_hEvent);
    m_cs94.Unlock();
}
