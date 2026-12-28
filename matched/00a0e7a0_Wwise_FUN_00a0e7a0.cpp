// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the memory of the tone generator, its three filters and the object itself.
// NAME: Wwise::ToneGenerator_Term_00a0e7a0
namespace Wwise {

struct Allocator {
    virtual void Vf0() = 0;
    virtual void Free(void* p) = 0;
};

struct Sub {
    char pad[0x24];
    ~Sub();
};

extern void* g_vtable;

struct Obj {
    void* m_vtable;
    char pad0[0x84];
    void* m_buf;
    char pad1[0x38];
    Sub m_subs[3];

    int Wwise_FUN_00a0e7a0(Allocator* alloc);
};

// FUNCTION: 00a0e7a0
int Obj::Wwise_FUN_00a0e7a0(Allocator* alloc) {
    if (m_buf) {
        alloc->Free(m_buf);
        m_buf = 0;
    }
    m_vtable = &g_vtable;
    Sub* p = m_subs + 3;
    int n = 3;
    do {
        (--p)->~Sub();
        --n;
    } while (n);
    alloc->Free(this);
    return 1;
}

} // namespace Wwise
