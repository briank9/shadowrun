// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /MD
// DOES: [Objects] Destroys an object that has a physics body.
// NAME: Havok::Collidable::~Collidable
// NOTE: __assume(m != 0) in the lock guard and the volatile handle copy are no-code knobs.

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

struct HandleTarget {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void vf1c();
};

struct HandleSlot {
    HandleTarget* m_ptr;
    unsigned int m_gen;
};

extern HandleSlot g_slots[];

struct Lock {
    void Acquire();
    void Release();
};

struct Mgr {
    char pad0[0x130];
    Lock m_lock;
};

extern Mgr* g_mgr;

__forceinline Lock* GetWorldLock(Mgr* m) { return &m->m_lock; }
struct ScopedLock { ScopedLock() { g_mgr->m_lock.Acquire(); } ~ScopedLock() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Release(); } };
struct Buf { void* p; int n; ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap_11e86d8); } };
struct Heaped { void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap_11e86d8); } };
struct Sub8C : Heaped { char pad0[0x80]; Buf m_80, m_88; };
struct Sub90 : Heaped { char pad0[0x90]; Buf m_90, m_98; };
__forceinline HandleTarget* Resolve(const unsigned& h0) {
    volatile HandleSlot* q = &g_slots[h0 & 0xffff];
    HandleTarget* o = q->m_ptr; unsigned t = q->m_gen; volatile HandleSlot e; e.m_ptr = o; unsigned h = h0; e.m_gen = t;
    unsigned __int64 a = e.m_gen; unsigned __int64 b = h; if (a == b) return e.m_ptr;
    return 0;
}
struct Base {
    virtual ~Base();
};

struct Collidable : public Base {
    char pad4[0x88];
    Sub8C* m_8c;
    Sub90* m_90;
    char pad94[0xc];
    unsigned int m_a0;

    virtual ~Collidable();
};

// FUNCTION: 00612250
Collidable::~Collidable() {
    HandleTarget* t = Resolve(m_a0);
    if (t) {
        ScopedLock lock;
        t->vf1c();
        m_a0 = 0;
    }
    delete m_8c;
    delete m_90;
}
