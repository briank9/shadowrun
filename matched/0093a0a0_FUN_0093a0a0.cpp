// FUNCTION: 0093a0a0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* g_heap;
extern int g_nextId;
extern void* __stdcall Allocate(unsigned, void*);

struct Obj {
    virtual void VFunc();
    char m_flag;
    int m_id;
    int m_pad;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;

    Obj() {
        m_id = g_nextId;
        m_flag = 0;
        g_nextId = m_id + 1;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
    }
};

Obj* CreateObj() {
    void* storage = Allocate(sizeof(Obj), g_heap);
    if (!storage)
        throw std::bad_alloc();
    return new (storage) Obj;
}
