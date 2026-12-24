// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Core] Replaces a shared text with a newly built one.
// NAME: SharedString_AssignNew_0045cc40
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern "C" void* g_11e86d8;

struct RefStr {
    char* m_ptr;

    RefStr* __thiscall run(char* a, char* b);
    void addRef()
    {
        if (m_ptr) {
            InterlockedIncrement((long volatile*)(m_ptr - 4));
        }
    }
    void release()
    {
        if (m_ptr && InterlockedDecrement((long volatile*)(m_ptr - 4)) == 0) {
            Mem_Free(m_ptr - 4, g_11e86d8);
        }
    }
    ~RefStr() { release(); }
    RefStr& operator=(RefStr rhs);
};

// FUNCTION: 0045cc40
RefStr& RefStr::operator=(RefStr rhs)
{
    RefStr* r = rhs.run(m_ptr, rhs.m_ptr);
    release();
    m_ptr = r->m_ptr;
    addRef();
    return *this;
}
