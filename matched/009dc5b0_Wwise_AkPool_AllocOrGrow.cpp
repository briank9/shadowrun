// STATUS: 76.0% only the 64-bit subtract differs: original sub [esi+0x30],ecx / sbb [esi+0x34],0, ours loads the pair into registers
// NOTE: the _ReadWriteBarrier lines (RB) are a no-code knob; they keep the member stores and reloads in source order.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::AkPool_AllocOrGrow
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define RB _ReadWriteBarrier();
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
template<class T> __forceinline void Sub(T& v, unsigned long n) { v -= n; }
template<class T> __forceinline void Sub2(T* v, unsigned long n) { *v = *v - n; }
template<class T> __forceinline void Sub3(T& v, T n) { v -= n; }
struct LI { union { struct { unsigned lo; int hi; } u; __int64 q; }; };
struct Buf { void* p; unsigned long n; };
struct BufArray {
    Buf* m_pItems; Buf* m_pEnd;
    unsigned Length() const { return m_pEnd - m_pItems; }
    Buf& Last() { return *(m_pEnd - 1); }
    void RemoveLast() { --m_pEnd; }
};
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
        RB
        unsigned long n = m_arr.Last().n; m_uVirt -= n;  p = m_arr.Last().p; m_arr.RemoveLast();

        b3 = 1; a4 = 0;

        if (m_uMark != 0xffff) { if (m_uMark > m_arr.Length()) { m_uMark = 0xffff;  m_pos = m_uSaved; } } else m_uMark = 0xffff;

        m_pos -= n;

    }
    else m_pDev->Starve();
    m_pDev->m_cs.Unlock(); m_cs.Unlock(); return p;
}
