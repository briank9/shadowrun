// FLAGS: /O2 /Gy /EHsc /GS
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);
extern void* g_heap;
void Mem_Free(void* p, void* heap);
struct RefStr {
    void* m_ptr;
    RefStr() : m_ptr(0) {}
    ~RefStr() {
        if (m_ptr) {
            volatile long* rc = (volatile long*)((char*)m_ptr - 4);
            if (InterlockedDecrement(rc) == 0) Mem_Free((void*)rc, g_heap);
        }
    }
    RefStr& operator=(const RefStr& o) {
        if (m_ptr) {
            volatile long* rc = (volatile long*)((char*)m_ptr - 4);
            if (InterlockedDecrement(rc) == 0) Mem_Free((void*)rc, g_heap);
        }
        m_ptr = o.m_ptr;
        if (m_ptr) {
            volatile long* rc = (volatile long*)((char*)m_ptr - 4);
            InterlockedIncrement(rc);
        }
        return *this;
    }
};
RefStr FormatUlongToWide(unsigned long val);
struct Obj {
    unsigned char** m_dirty;
    int m_4;
    RefStr m_str;
    void assign(unsigned long val);
};

// FUNCTION: 00495080
void Obj::assign(unsigned long val) {
    RefStr tmp = FormatUlongToWide(val);
    m_str = tmp;
    **m_dirty = 1;
}
