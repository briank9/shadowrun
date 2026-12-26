// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bdd20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the pitch of a playing instance, own value plus random part, and works out its values first when they are out of date.
// NAME: Wwise::PBI_GetPitch

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);

struct StateInfo {
    float f00;
    float f04;
    float f08;
    float f0c;
    char pad[0x58];
    int f68;
};

struct Obj {
    char pad0[0x2c];
    int m_len2c;
    char pad1[0x48];
    int m_len78;
    char pad2[0x30];
    unsigned char m_flag0 : 1;
    char pad3[0x83];
    CRITICAL_SECTION m_cs;

    void UpdateState(StateInfo* pInfo);
    int GetTotalLength();
};

int Obj::GetTotalLength() {
    EnterCriticalSection(&m_cs);
    if (!m_flag0) {
        StateInfo info;
        info.f68 = 1;
        info.f04 = 0.0f;
        info.f00 = 0.0f;
        info.f08 = 0.0f;
        info.f0c = 0.0f;
        UpdateState(&info);
    }
    int total = m_len78 + m_len2c;
    LeaveCriticalSection(&m_cs);
    return total;
}
