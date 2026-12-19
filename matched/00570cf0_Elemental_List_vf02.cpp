// STATUS: 6.4% partial
// FLAGS: /O2 /Gy
struct Stream {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void write(const void* data, int size) = 0;
};

struct ElemObj {
    void write(Stream* s, int* ctx);
};

struct HandleEntry {
    ElemObj* ptr;
    unsigned int gen;
};

extern HandleEntry g_HandleTable[];

static inline ElemObj* resolveHandle(unsigned int h) {
    HandleEntry e = g_HandleTable[h & 0xffff];
    if ((unsigned __int64)e.gen == (unsigned __int64)h) {
        return e.ptr;
    }
    return 0;
}

struct ElementalList {
    char pad00[0xc0];
    unsigned int* handles;
    unsigned short count;
    void base_vf02(Stream* s, int* ctx);
    void vf02(Stream* s, int* ctx);
};

// FUNCTION: 00570cf0
void ElementalList::vf02(Stream* s, int* ctx) {
    base_vf02(s, ctx);
    if (ctx[3] <= 0) {
        unsigned short n = count;
        s->write(&n, 2);
        for (unsigned short i = 0; i < n; ++i) {
            ElemObj* obj = resolveHandle(handles[i]);
            obj->write(s, ctx);
            if (ctx[3] > 0) {
                return;
            }
        }
    }
}
