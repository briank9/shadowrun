// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00a06ae0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Frees the inner reverb and the buffers of the room reverb effect and destroys the effect.
// NAME: Wwise::RoomVerb_Term

struct Allocator {
    virtual void* Malloc(unsigned int sz) = 0;
    virtual void Free(void* p) = 0;
};

struct Sub {
    char pad[0x138];
    ~Sub();
    void Term(Allocator* in_pAlloc);
};

struct Obj {
    int pad0[2];
    Sub m_sub;
    void* m_slots[2];

    virtual void Vf0();
    __forceinline ~Obj() {}
    int Term(Allocator* in_pAlloc);
};

int Obj::Term(Allocator* in_pAlloc) {
    m_sub.Term(in_pAlloc);
    for (int i = 0; i < 2; ++i) {
        if (m_slots[i]) {
            in_pAlloc->Free(m_slots[i]);
            m_slots[i] = 0;
        }
    }
    if (this) {
        this->~Obj();
    }
    in_pAlloc->Free(this);
    return 1;
}
