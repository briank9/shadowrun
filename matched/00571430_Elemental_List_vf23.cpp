// STATUS: 9.4% (new file from disassembly) handle list resize
// FUNCTION: 00571430
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <new>
struct HandleObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void destroy(); // +0x1c
};
struct HandleEntry {
    HandleObj* ptr;
    unsigned int tag;
};
extern HandleEntry g_handleTable[1]; // 0x11e8cf0
struct AllocTag;
extern AllocTag* g_allocTag; // 0x11e86e0
extern AllocTag* g_freeTag;  // 0x11e86d8
extern "C" void* __stdcall Mem_Alloc(unsigned int size, AllocTag* tag);
extern "C" void __stdcall Mem_Free(void* ptr, AllocTag* tag);

struct HandleRef {
    unsigned int h;
    HandleRef() : h(0) {}
    HandleObj* get() const {
        HandleEntry e = g_handleTable[h & 0xffff];
        if (e.tag == h && e.ptr) return e.ptr;
        return 0;
    }
};
void* operator new[](size_t sz, AllocTag* tag) {
    return Mem_Alloc((unsigned int)sz, tag);
}
namespace Elemental {
struct List {
    char pad[0xc0];
    HandleRef* m_data;
    int m_size;
    virtual void vf23(unsigned short newSize);
};
void List::vf23(unsigned short newSize) {
    int oldSize = m_size;
    int n = (int)newSize;
    for (int i = n; i < oldSize; ++i) {
        HandleObj* o = m_data[i].get();
        if (o) o->destroy();
    }
    if (n != m_size) {
        if (n > 0) {
            HandleRef* buf = new (g_allocTag) HandleRef[n];
            if (m_data) {
                int copy = (n < m_size) ? n : m_size;
                while (copy > 0) {
                    --copy;
                    buf[copy].h = m_data[copy].h;
                }
                Mem_Free(m_data, g_freeTag);
            }
            m_data = buf;
        } else {
            Mem_Free(m_data, g_freeTag);
            m_data = 0;
        }
        m_size = n;
    }
    for (int i = oldSize; i < n; ++i) {
        m_data[i].h = 0;
    }
}
}
