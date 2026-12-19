// FUNCTION: 0x004f0f00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char g_cs01279088[];

struct VecDword {
    int m_pad0;
    unsigned int* m_first;
    unsigned int* m_last;
    unsigned int* m_end;

    void insert(unsigned int* where, unsigned int count, const unsigned int* val);
    void pushBackLocked(const unsigned int* val);
};

void VecDword::pushBackLocked(const unsigned int* val) {
    EnterCriticalSection(g_cs01279088);
    unsigned int sz = (m_first == 0) ? 0 : (unsigned int)(m_last - m_first);
    if (m_first != 0 && sz < (unsigned int)(m_end - m_first)) {
        *m_last = *val;
        ++m_last;
    } else {
        insert(m_last, 1, val);
    }
    LeaveCriticalSection(g_cs01279088);
}
