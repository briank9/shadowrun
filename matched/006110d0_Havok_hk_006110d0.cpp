// STATUS: MATCH
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
// DOES: [Physics] Adds an object to the physics world or removes it, under the world lock when adding, and updates its in-world flag.

struct Lock {
    void __thiscall Enter(); // 0xbbb660
    void __thiscall Leave(); // 0xbbb6a0
};

struct Manager {
    int pad[0x130 / 4];
    Lock m_lock;
};

struct GlobalDisp {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(void* obj); // 0x58
};

struct TypeObj {
    bool __thiscall IsAncestorOf(unsigned int t); // 0x488ca0
};

struct Entry {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(Manager* m, void* obj); // 0x4c
    virtual void vf50(Manager* m, void* obj); // 0x50

    __forceinline void AddTo(void* o);
    int m_4;
    TypeObj* m_8;
    int padC[4];
    char pad1c[3];
    unsigned char m_1f;
    unsigned char m_20;
};

extern Manager* g_12790c4;
extern unsigned int g_1279f54;
extern GlobalDisp* g_1279074;

__forceinline Lock* GetWorldLock(Manager* m) { return &m->m_lock; }
struct WorldLock {
    WorldLock() { g_12790c4->m_lock.Enter(); }
    ~WorldLock() {
        Manager* m = g_12790c4;
        __assume(m != 0);  // the world stays alive while its lock is held
        GetWorldLock(m)->Leave();
    }
};

struct Table {
    Entry* __thiscall GetEntry(); // 0x5bb620
};

struct Obj6110d0 {
    int pad[0xa0 / 4];
    Table m_table;

    __forceinline void Add(Entry* e);
    void hk_006110d0(bool flag);
};

__forceinline void Entry::AddTo(void* o) { Manager* m = g_12790c4; WorldLock lock; vf4c(m, o); }
__forceinline void AddTo(Entry* e, void* o) { Manager* m = g_12790c4; WorldLock lock; e->vf4c(m, o); }
__forceinline void Obj6110d0::Add(Entry* e) { Manager* m = g_12790c4; WorldLock lock; e->vf4c(m, this); }
// FUNCTION: 006110d0
void Obj6110d0::hk_006110d0(bool flag) {
    Table* t = &m_table; Entry* e = t->GetEntry();
    if (flag) {
        if (e != 0 && !e->m_1f) {
            {
                Manager* m = g_12790c4;
                WorldLock lock;
                e->vf4c(m, this);
            }
            e->m_1f = 1;
            if (e->m_8->IsAncestorOf(g_1279f54) && !e->m_20) {
                g_1279074->vf58(this);
            }
        }
    } else {
        if (e != 0 && e->m_1f) {
            e->vf50(g_12790c4, this);
            e->m_1f = 0;
        }
    }
}
