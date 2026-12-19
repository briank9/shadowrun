// FUNCTION: 00496570
// STATUS: PARTIAL

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" void __stdcall Mem_Free(void* p, void* heap); // 0x466680
extern void* g_heap; // 0x11e86d8

struct RefStr {
    char* m_ptr;
    RefStr() : m_ptr(0) {}
    ~RefStr() {
        if (m_ptr) {
            if (InterlockedDecrement((long*)(m_ptr - 4)) == 0) {
                Mem_Free(m_ptr - 4, g_heap);
            }
        }
    }
    RefStr& operator=(const RefStr& o) {
        if (m_ptr) {
            if (InterlockedDecrement((long*)(m_ptr - 4)) == 0) {
                Mem_Free(m_ptr - 4, g_heap);
            }
        }
        m_ptr = o.m_ptr;
        if (m_ptr) {
            InterlockedIncrement((long*)(m_ptr - 4));
        }
        return *this;
    }
};

extern void __cdecl Matrix12_FormatToString(RefStr* out, int val);

struct Obj {
    unsigned char** m_dirty;
    int pad4;
    RefStr m_str;

    void assign(int val);
};

void Obj::assign(int val) {
    RefStr tmp;
    Matrix12_FormatToString(&tmp, val);
    m_str = tmp;
    **m_dirty = 1;
}
