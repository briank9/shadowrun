// STATUS: MATCH
// novtable Base/SubBase ctor bodies + counter increment passed as member-ctor arg m_sub(m_8 + 1) (sibling of 00939a20)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Allocates the message that a player watches another character, to read it from the network.
// NAME: sr::PlayerObserveBipedChange::Create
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
    Base() { m_8 = g_nextId; m_4 = 0; }
};
struct __declspec(novtable) SubBase {
    virtual void vf00();
    unsigned char m_4;
    char pad4[11];
    char padh[0x48 - 4 - sizeof(unsigned char) - 11];
    int m_58;
    int m_5c;
    char tail[0x8];
    SubBase(int n) { m_58 = 0; m_5c = 0x80000000; g_nextId = n; m_4 = 0; }
};
struct Sub : SubBase {
    Sub(int n) : SubBase(n) {}
};
struct Obj : Base {
    Sub m_sub;
    Obj() : m_sub(m_8 + 1) {}
    static __forceinline void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
};

// FUNCTION: 0093a380
Obj* Create() { return new Obj; }
