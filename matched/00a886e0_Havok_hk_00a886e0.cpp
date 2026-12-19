// STATUS: 8.2% local aligned buffer stack layout diff
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
typedef void (__cdecl *DispatchFn)(void* a, void* b, void* c, void* d, void* e);
struct Entry {
    DispatchFn fn;
    char pad4[0x10];
};
struct Table {
    char pad0[0x9a0];
    Entry entries[1];
    unsigned char getIdx(int t0, int t1) {
        return *(unsigned char*)((char*)this + (t0 << 5) + t1 + 0x194);
    }
};
struct Shape {
    char pad0[0xc];
    int m_type;
};
struct Body {
    Shape* m_shape;
    char pad4[0x10];
    Shape* m_14;
    char pad18[0x18];
    char m_30[1];
};
struct Input {
    Body* body;
    int m_4;
    void* m_8;
};
struct Buf {
    char data[0x4c];
    void __thiscall init(void* p, void* q);
};
struct LocalInput {
    Shape* shape;
    int m_4;
    Buf* m_buf;
    Input* orig;
    Buf buf;
};
// FUNCTION: 00a886e0
void __cdecl hk_00a886e0(Input* p1, Body** p2, Table** p3, void* p4, void* p5) {
    __declspec(align(16)) LocalInput loc;
    Body* b = p1->body;
    loc.buf.init(p1->m_8, b->m_30);
    loc.orig = p1;
    loc.m_buf = &loc.buf;
    loc.shape = b->m_14;
    loc.m_4 = p1->m_4;
    Table* t = *p3;
    int idx = t->getIdx(loc.shape->m_type, (*p2)->m_shape->m_type);
    t->entries[idx].fn(&loc, p2, p3, p4, p5);
}
