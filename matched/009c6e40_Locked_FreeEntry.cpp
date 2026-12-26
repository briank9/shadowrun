// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Replaces the curve that gives the volume by the distance and notes the distances of its second and last point.
// NAME: Wwise::Positioning_SetDistanceCurve
// FUNCTION: 009c6e40

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CAkLock {
    char pad[0x18];
    __forceinline void Lock() { EnterCriticalSection(this); }
    __forceinline void Unlock() { LeaveCriticalSection(this); }
};

struct CAkAutoLock {
    CAkLock* m_pLock;
    __forceinline CAkAutoLock(CAkLock& r) : m_pLock(&r) { m_pLock->Lock(); }
    __forceinline ~CAkAutoLock() { m_pLock->Unlock(); }
};

extern CAkLock g_lock;
extern long g_DefaultPoolId;
extern "C" int __cdecl AK_Free(long poolId, void* p);

struct Elem12 {
    int f00;
    int f04;
    int f08;
};

struct CurveTable {
    Elem12* m_pArrayGraphPoints;
    unsigned int m_ulArraySize;
    unsigned int m_eScaling;

    int Set(void* a, unsigned int b, int c);

    __forceinline void Unset() {
        if (m_pArrayGraphPoints) {
            AK_Free(g_DefaultPoolId, m_pArrayGraphPoints);
            m_pArrayGraphPoints = 0;
        }
        m_ulArraySize = 0;
        m_eScaling = 0;
    }
};

struct HostObj {
    char pad00[0x20];
    int m_f20;
    int m_f24;
    char pad28[0x54];
    CurveTable m_table;

    int SetCurve(void* a, unsigned int b, int c);
};

int HostObj::SetCurve(void* a, unsigned int b, int c) {
    CAkAutoLock lock(g_lock);
    m_table.Unset();
    int res = m_table.Set(a, b, c);
    if (res == 1 && m_table.m_ulArraySize >= 3) {
        m_f20 = m_table.m_pArrayGraphPoints[1].f00;
        m_f24 = m_table.m_pArrayGraphPoints[m_table.m_ulArraySize - 1].f00;
    }
    return res;
}
