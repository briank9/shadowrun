// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the common part of a sound object: signs it off from game values and sound states and frees its lists.
// NAME: Wwise::Node_dtor

extern int g_pool;      // 0x1106dd8
extern int g_str;       // 0x110c808
extern "C" void __cdecl AK_Free(int pool, void* ptr); // 0x9d9150

struct Mgr1 {
    void RemoveByIdLocked(void* p); // 0x9a53e0
};
struct Mgr2 {
    void RemoveKeyIfFound(int key, void* p); // 0x99dd60
};
extern Mgr1* g_mgr1; // 0x195ae4c
extern Mgr2* g_mgr2; // 0x195ae34

struct Sub4 {
    virtual void Delete(int flag);
};
struct Obj44 {
    int pad;
    Sub4 m_sub4; // +0x04
};
struct Obj4c {
    virtual void fn0();
    virtual void fn4();
    virtual void fn8();
    virtual void fnC(void* p);
};
struct Obj20 {
    virtual void Delete(int flag);
};

struct Elem28 {
    int pad[4];  // +0x00..+0x0f
    void* ptr;   // +0x10
    int a;       // +0x14
    int b;       // +0x18
}; // size 0x1c

struct Elem30 {
    int id;
    int a, b, c;
}; // size 0x10

template <class T>
struct AkArray {
    unsigned int m_cap; // +0x00
    T* m_begin;         // +0x04
    T* m_end;           // +0x08

    inline unsigned int Length() const { return (unsigned int)(m_end - m_begin); }
    T& operator[](unsigned int i) const { return m_begin[i]; }
    struct It { T* p; T& operator*() const { return *p; } };
    It Begin() const { It i; i.p = m_begin; return i; }
    inline bool IsEmpty() const { return Length() == 0; }
    inline unsigned int Len2() const { int n = m_end - m_begin; return n; }
    inline unsigned int Len3() const { unsigned int n = m_end - m_begin; return n; }
    inline unsigned int Len4() const { return ((int)m_end - (int)m_begin) / (int)sizeof(T); }
    inline void Term() {
        if (m_begin != 0) {
            m_end = m_begin;
            AK_Free(g_pool, m_begin);
            m_begin = 0;
            m_end = 0;
            m_cap = 0;
        }
    }
};

struct Vtbl58 {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
    virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
    virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17();
    virtual void f18(); virtual void f19(); virtual void f1a(); virtual void f1b();
    virtual void f1c(); virtual void f1d(); virtual void f1e(); virtual void f1f();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f2a(); virtual void f2b();
    virtual void f2c(); virtual void f2d(); virtual void f2e(); virtual void f2f();
    virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33();
    virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37();
    virtual void f38(); virtual void f39();
    virtual void ReleaseById(int id); // +0xe8 (slot 58)
};

struct Base {
    char pad[0x18];
    virtual ~Base(); // 0x9aa4c0
};

struct Iface {
    virtual void IfaceFn0() = 0;
};

struct Derived : public Base, public Iface {
    Obj20* m_20;              // +0x20
    AkArray<Elem28> m_arr28;  // +0x24..+0x2f
    AkArray<Elem30> m_arr30;  // +0x30..+0x3b
    int m_3c;                 // +0x3c
    int m_40;                 // +0x40
    Obj44* m_44;              // +0x44
    int m_48;                 // +0x48
    Obj4c* m_4c;              // +0x4c
    int pad[4];               // +0x50..+0x5f
    int m_60;                 // +0x60

    virtual ~Derived();
    virtual void IfaceFn0();
    void ReleaseFourHandles(); // 0x9b9220
};

// FUNCTION: 009bad10
Derived::~Derived() {
    for (Elem28* it = m_arr28.m_begin; it != m_arr28.m_end; ++it) {
        if (it->ptr != 0) {
            AK_Free(g_pool, it->ptr);
            it->ptr = 0;
        }
        it->a = 0;
        it->b = 0;
    }
    m_arr28.Term();
    if (g_mgr1 != 0) {
        m_60 = 0;
        g_mgr1->RemoveByIdLocked(this);
    }
    if (m_4c != 0) {
        m_4c->fnC(&g_str);
        m_4c = 0;
    }
    if (m_3c != 0) {
        g_mgr2->RemoveKeyIfFound(m_3c, this);
    }
    if (m_44 != 0) {
        m_44->m_sub4.Delete(1);
        AK_Free(g_pool, m_44);
    }
    while (m_arr30.Length() > 0) {
        ((Vtbl58*)this)->ReleaseById((*m_arr30.Begin()).id);
    }
    m_arr30.Term();
    if (m_20 != 0) {
        ReleaseFourHandles();
        if (m_20 != 0) {
            m_20->Delete(1);
        }
        AK_Free(g_pool, m_20);
    }
}
