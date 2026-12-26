// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends and destroys all processing steps of a voice (source, conversion, pitch, effect), for both sounds that it can hold.
// NAME: Wwise::Voice_DeleteNodes

extern int g_pool; // 0x1106f94
extern "C" void __cdecl AK_Free(int pool, void* ptr); // 0x9d9150

template <class T>
inline void AkDeletePtr(T*& p) {
    if (p) {
        p->Delete(1);
    }
    AK_Free(g_pool, p);
    p = 0;
}

struct ObjA {
    virtual void Delete(int flag);
    void Term(int flag); // 0x9d3630
};
struct ObjB {
    virtual void Delete(int flag);
    void Term(); // 0x9d34b0
};
struct ObjC {
    virtual void Delete(int flag);
    void Term(); // 0x9d29f0
};
struct ObjD {
    virtual void Delete(int flag);
    void Term(); // 0x9d30a0
};
struct ObjE {
    virtual void Delete(int flag);
    void Term(); // 0x9d2ef0
};

struct Slot {
    ObjA* a; // +0x00
    ObjB* b; // +0x04
    ObjC* c; // +0x08
    ObjD* d; // +0x0c
    ObjE* e; // +0x10
    int pad; // +0x14
};

struct Holder {
    char pad[0x0c];
    Slot slots[2]; // +0x0c..+0x3b
    ObjE* extra;   // +0x3c
    short m_40;    // +0x40
    short m_42;    // +0x42

    int Obj_ReleaseSlotHandles();
};

// FUNCTION: 009cc770
int Holder::Obj_ReleaseSlotHandles() {
    for (int i = 0; i < 2; ++i) {
        Slot* s = &slots[i];
        if (s->a != 0) {
            s->a->Term(0);
            AkDeletePtr(s->a);

            if (s->b != 0) {
                s->b->Term();
                AkDeletePtr(s->b);
            }
            if (s->c != 0) {
                s->c->Term();
                AkDeletePtr(s->c);
            }
            if (s->d != 0) {
                s->d->Term();
                AkDeletePtr(s->d);
            }
            if (s->e != 0) {
                s->e->Term();
                AkDeletePtr(s->e);
            }
        }
    }
    if (extra != 0) {
        extra->Term();
        AkDeletePtr(extra);
    }
    m_42 = 0;
    m_40 = 0;
    return 1;
}
