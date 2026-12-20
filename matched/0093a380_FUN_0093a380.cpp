// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap;
extern int g_nextId;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
struct __declspec(novtable) Base {
    virtual void vf00();
    unsigned char m_4;
    char pad4[3];
    int m_8;
    int m_c;
    Base() {
        int id = g_nextId;
        m_8 = id;
        m_4 = 0;
        g_nextId = id + 1;
    }
};
struct __declspec(novtable) SubBase {
    virtual void vf00();
    unsigned char m_4;
    char pad4[11];
    SubBase() : m_4(0) {}
};
struct Sub : SubBase {
    Sub() {}
};
struct Obj : Base {
    Sub m_sub;
    char pad[0x40];
    int m_58;
    int m_5c;
    Obj() : m_58(0), m_5c(0x80000000) {}
    static __forceinline void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};

// FUNCTION: 0093a380
Obj* Create() { return new Obj; }
