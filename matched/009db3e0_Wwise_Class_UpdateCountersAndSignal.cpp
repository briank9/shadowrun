// STATUS: 23.5% unsigned __int64 cast and LeaveCriticalSection layout diff (265B vs 293B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef void* HANDLE;
typedef void* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* lpAddend);
extern "C" __declspec(dllimport) int __stdcall ResetEvent(HANDLE hEvent);
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct SyncObj {
    unsigned char pad0[0x08];
    HANDLE hEvent;  // +0x08
    int pad0c;
    long refCount;  // +0x10
};

struct StreamObj {
    unsigned char pad0[0x08];
    __int64 m_08;              // +0x08
    unsigned char pad10[0x20];
    __int64 m_30;              // +0x30
    int pad38;
    unsigned char m_cs3c[0x18];// +0x3c
    int pad54;
    __int64 m_58;              // +0x58
    unsigned char pad60[0x08];
    SyncObj* m_68;             // +0x68
    int pad6c;
    unsigned int m_70;         // +0x70
    int pad74;
    HANDLE m_hEvent78;         // +0x78
    int pad7c;
    unsigned int m_80;         // +0x80
    int pad84;
    unsigned int m_b88_0_2 : 3;
    unsigned int m_b88_3 : 1;  // 0x8
    unsigned int m_b88_4 : 1;  // 0x10
    unsigned int m_b88_rest : 27;
    unsigned char pad8c[0x08];
    unsigned char m_cs94[0x18];// +0x94
    int padac;
    unsigned int m_b0;         // +0xb0
    int padb4;
    unsigned int m_b8_0_2 : 3;
    unsigned int m_state : 4;  // 0x78
    unsigned int m_b8_rest : 25;

    void Class_UpdateCountersAndSignal(unsigned int p1, unsigned int size, bool bDone);
};

// FUNCTION: 009db3e0
void StreamObj::Class_UpdateCountersAndSignal(unsigned int p1, unsigned int size, bool bDone) {
    EnterCriticalSection((LPCRITICAL_SECTION)m_cs3c);
    m_b0 += size;
    m_70 -= size;
    if (!m_b88_3) {
        m_58 += (unsigned __int64)size;
        m_30 += (unsigned __int64)size;
    }
    m_80 += size;
    m_b88_4 = (m_58 >= m_08);
    if (!bDone) {
        m_state = 4;
    } else if (m_b88_4 || m_70 == 0) {
        m_state = 1;
    } else {
        LeaveCriticalSection((LPCRITICAL_SECTION)m_cs3c);
        goto after_cs;
    }
    {
        SyncObj* s = m_68;
        if (InterlockedDecrement(&s->refCount) == 0) {
            ResetEvent(s->hEvent);
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)m_cs3c);
after_cs:
    if (m_state != 2 && m_hEvent78 != 0) {
        SetEvent(m_hEvent78);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)m_cs94);
}
