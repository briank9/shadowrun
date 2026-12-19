// FUNCTION: 0x00491bf0
// STATUS: PARTIAL (6.1%)
extern "C" __declspec(dllimport) void __stdcall ReleaseHandle(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct RefStr {
    char* m_ptr;
    RefStr(const RefStr& o) {
        m_ptr = o.m_ptr;
        if (m_ptr) InterlockedIncrement((volatile long*)(m_ptr - 4));
    }
};
struct Holder {
    char pad[0x20];
    RefStr m_str;
    void* m_h;
    void Reset();
    RefStr Finish();
};
RefStr Holder::Finish() {
    Reset();
    ReleaseHandle(m_h);
    m_h = 0;
    return m_str;
}
