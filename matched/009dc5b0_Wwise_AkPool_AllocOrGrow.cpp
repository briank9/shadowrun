// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::AkPool_AllocOrGrow
typedef void* HANDLE;
struct CRITICAL_SECTION { char d[0x18]; };
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) int __stdcall ResetEvent(HANDLE hEvent);
}
namespace AK { namespace MemoryMgr { void* Malloc(long poolId, unsigned long size); } }
struct CAkLock { CRITICAL_SECTION m; inline void Lock() { EnterCriticalSection(&m); } inline void Unlock() { LeaveCriticalSection(&m); } };
struct AkAutoLock { CAkLock& m; __forceinline AkAutoLock(CAkLock& l) : m(l) { m.Lock(); } __forceinline ~AkAutoLock() { m.Unlock(); } };
struct Device {
    char p0[0xc]; HANDLE m_hEvent; int p10; int m_cWait; bool m_bIdle; char p19[0xf];
    CAkLock m_cs; char p40[0x34]; long m_poolId;
    inline void* Alloc(unsigned long n) { return AK::MemoryMgr::Malloc(m_poolId, n); }
    inline void Starve() { m_bIdle = true; if (m_cWait > 0) ResetEvent(m_hEvent); }
};
struct Buf { void* p; unsigned long n; };
struct BufArray {
    Buf* m_pItems; Buf* m_pEnd;
    unsigned Length() const { return m_pEnd - m_pItems; }
    Buf& Last() { return *(m_pEnd - 1); }
    void RemoveLast() { --m_pEnd; }
};
inline void MoveBack(unsigned __int64& pos, const unsigned long& n) { pos -= n; }
struct Stream {
    char p0[0x30]; unsigned __int64 m_pos; char p38[4];
    CAkLock m_cs; char p54[0x14];
    Device* m_pDev; int p6c; unsigned long m_blockSize; char p74[0x14];
    unsigned a0 : 4; unsigned a4 : 1; unsigned a5 : 27; char p8c[0x24];
    unsigned long m_uVirt; unsigned long m_uSaved; int pb8;
    BufArray m_arr; unsigned short m_uMark; unsigned char m_uMin; char pc7;
    unsigned b0 : 3; unsigned b3 : 1; unsigned b4 : 28;
    void* AllocOrGrow();
};
// FUNCTION: 009dc5b0
void* Stream::AllocOrGrow() {
    m_cs.Lock(); m_pDev->m_cs.Lock();
    void* p; { long id = m_pDev->m_poolId; p = AK::MemoryMgr::Malloc(id, m_blockSize); }
    if (p) { m_pDev->m_cs.Unlock(); m_cs.Unlock(); return p; }
    if (m_arr.Length() > m_uMin) {
        unsigned long n = m_arr.Last().n;
        m_uVirt -= n;
        p = m_arr.Last().p;
        m_arr.RemoveLast();
        b3 = 1;
        a4 = 0;
        if (m_uMark != 0xffff) {
            if (m_uMark > m_arr.Length()) {
                m_uMark = 0xffff;
                m_pos = m_uSaved;
            }
            MoveBack(m_pos, n);
        } else {
            m_uMark = 0xffff;
            MoveBack(m_pos, n);
        }
    }
    else m_pDev->Starve();
    m_pDev->m_cs.Unlock(); m_cs.Unlock(); return p;
}
// DOES: [Audio] Gets a buffer for a streaming read: takes a new block from the device pool, or, when the pool is full, takes back the last block this stream already read ahead and moves the read position back. If there is nothing to take back it marks the pool as full.
