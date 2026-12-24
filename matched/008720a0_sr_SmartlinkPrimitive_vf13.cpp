// STATUS: MATCH
// DOES: [Rendering] Draws the smartlink shape: builds a ring of quads between a near and a far radius around a circle, with segment count, height, start angle and texture values from the parameter table.
#include <math.h>

struct Table;
struct TableIndex {
    void GetCount(Table*, int**);       // 0x57f6c0
    void GetFloat(Table*, float**);     // 0x57f6a0
};
struct Lookup { TableIndex* Find(Table*, int); }; // 0x553f30
struct B { char pad[0x44]; int v; };
struct A { char pad[0x40]; unsigned h; };
struct X { char pad[0x70]; unsigned h; };
struct Prim { int pad0; Lookup* lookup; char pad8[0x3c - 8]; X* x; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Dev {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void Set(int v);
};
extern Dev* g_dev;

int Table_GetIdAndFlag(Prim* p, int a, int* out);
struct Vertex;
void Draw_DispatchPass(Table*, int id, Prim* p, int r, int a3, int mode, int count, Vertex** out, int stride);
void Thunk_VCallAc_Global(Prim* p);

struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Vertex {
    Vec3 pos; Vec4 tex;
};

namespace sr {
struct SmartlinkPrimitive {
    void vf13(Table*, Prim*, int);
};

__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry e;
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
// one float in its own class: keeps the operand roles of the products it is used in
struct Value { float v; Value(float x) : v(x) {} };
struct SinCos { float s, c; };
// FUNCTION: 008720a0
void SmartlinkPrimitive::vf13(Table* t, Prim* p, int pass)
{
    int id;
    int* segments = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x123))
        entry->GetCount(t, &segments);
    float* nearRadius = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x120))
        entry->GetFloat(t, &nearRadius);
    float* farRadius = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x121))
        entry->GetFloat(t, &farRadius);
    float* height = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x122))
        entry->GetFloat(t, &height);
    float* angle = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x12d))
        entry->GetFloat(t, &angle);
    float* attribute = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x12e))
        entry->GetFloat(t, &attribute);
    float* offset = 0;
    if (TableIndex* entry = p->lookup->Find(t, 0x12f))
        entry->GetFloat(t, &offset);
    int cnt = (unsigned short)(*segments * 6);
    unsigned* ph = &p->x->h;
    A* a = (A*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int r = Table_GetIdAndFlag(p, pass, &id);
    B* b = (B*)Resolve(&g_HandleTable[a->h & 0xffff], a->h);
    g_dev->Set(b->v);
    Vertex* out;
    Draw_DispatchPass(t, id, p, r, pass, 4, (unsigned short)cnt, &out, sizeof(Vertex));
    Vertex* v = out;
    if (out) {
        float start = *angle;
        const float tau = 6.2831855f;
        Value u(*attribute / tau);
        float step = tau / *segments;
        Value du(1.0f / *segments);
        float param = *offset;
        float inner = *nearRadius;
        float outer = *farRadius;
        SinCos cur; cur.c = cosf(start);
        cur.s = sinf(start);
        for (int i = 0; i < *segments; ++i, v += 6) {
            float next = step + start;
            float uNext = u.v + du.v;
            SinCos nxt; nxt.c = cosf(next);
            nxt.s = sinf(next);
            Vec3 pos[4];
            Vec4 tex[4];
            pos[0].x = cur.c * inner;
            pos[0].y = cur.s * inner;
            pos[0].z = 0.0f;
            tex[0].x = param;
            tex[0].y = u.v * inner;
            tex[0].z = 1.0f;
            tex[0].w = inner;
            pos[1].x = nxt.c * inner;
            pos[1].y = nxt.s * inner;
            pos[1].z = 0.0f;
            tex[1].x = param;
            tex[1].y = uNext * inner;
            tex[1].z = 1.0f;
            tex[1].w = inner;
            pos[2].x = nxt.c * outer;
            pos[2].y = nxt.s * outer;
            pos[2].z = *height;
            tex[2].x = param;
            tex[2].y = uNext * outer;
            tex[2].z = 0.0f;
            tex[2].w = outer;
            pos[3].x = cur.c * outer;
            pos[3].y = cur.s * outer;
            pos[3].z = *height;
            tex[3].x = param;
            tex[3].y = u.v * outer;
            tex[3].z = 0.0f;
            tex[3].w = outer;

            v[0].pos = pos[0]; v[0].tex = tex[0];
            v[1].pos = pos[1]; v[1].tex = tex[1];
            v[2].pos = pos[2]; v[2].tex = tex[2];
            v[3].pos = pos[0]; v[3].tex = tex[0];
            v[4].pos = pos[2]; v[4].tex = tex[2];
            v[5].pos = pos[3]; v[5].tex = tex[3];
            start = next;
            u.v = uNext;
            cur.s = nxt.s; cur.c = nxt.c;
        }
        Thunk_VCallAc_Global(p);
    }
}
}
