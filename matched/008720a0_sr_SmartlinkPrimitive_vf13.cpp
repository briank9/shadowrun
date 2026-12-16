// STATUS: 87.4% same size, lookup stack slots and arc vertex float scheduling differ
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

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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

struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct Vertex {
    float x, y, z, attr, u, v, radius;
};

namespace sr {
struct SmartlinkPrimitive {
    void vf13(Table*, Prim*, int);
};

// FUNCTION: 008720a0
void SmartlinkPrimitive::vf13(Table* t, Prim* p, int pass)
{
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
    unsigned short count = (unsigned short)(*segments * 6);
    unsigned* ph = &p->x->h;
    A* a = (A*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int id;
    int r = Table_GetIdAndFlag(p, pass, &id);
    B* b = (B*)Resolve(&g_HandleTable[a->h & 0xffff], a->h);
    g_dev->Set(b->v);
    Vertex* out;
    Draw_DispatchPass(t, id, p, r, pass, 4, count, &out, sizeof(Vertex));
    if (out) {
        const float tau = 6.2831855f;
        float u = *offset / tau;
        float step = tau / *segments;
        float du = 1.0f / *segments;
        float start = *angle;
        float param = *attribute;
        float inner = *nearRadius;
        float outer = *farRadius;
        float c = cosf(start);
        float s = sinf(start);
        volatile Vertex* v = out;
        for (int i = 0; i < *segments; ++i) {
            float next = step + start;
            float uNext = du + u;
            float cNext = cosf(next);
            float sNext = sinf(next);
            Vec3 pos[4];
            Vec4 tex[4];
            pos[0].x = c * inner;
            pos[0].y = s * inner;
            pos[0].z = 0.0f;
            tex[0].x = param;
            tex[0].y = u * inner;
            tex[0].z = 1.0f;
            tex[0].w = inner;
            pos[1].x = cNext * inner;
            pos[1].y = sNext * inner;
            pos[1].z = 0.0f;
            tex[1].x = param;
            tex[1].y = uNext * inner;
            tex[1].z = 1.0f;
            tex[1].w = inner;
            pos[2].x = cNext * outer;
            pos[2].y = sNext * outer;
            pos[2].z = *height;
            tex[2].x = param;
            tex[2].y = uNext * outer;
            tex[2].z = 0.0f;
            tex[2].w = outer;
            pos[3].x = c * outer;
            pos[3].y = s * outer;
            pos[3].z = *height;
            tex[3].x = param;
            tex[3].y = u * outer;
            tex[3].z = 0.0f;
            tex[3].w = outer;

            v[0].x = pos[0].x; v[0].y = pos[0].y; v[0].v = tex[0].z;
            v[0].z = pos[0].z; v[0].attr = tex[0].x;
            v[0].u = tex[0].y; v[0].radius = tex[0].w;

            v[1].x = pos[1].x; v[1].y = pos[1].y; v[1].z = pos[1].z;
            v[1].radius = tex[1].w; v[1].u = tex[1].y;
            v[1].v = tex[1].z; v[1].attr = tex[1].x;

            v[2].x = pos[2].x; v[2].y = pos[2].y; v[2].z = pos[2].z;
            v[2].attr = tex[2].x; v[2].u = tex[2].y;
            v[2].v = tex[2].z; v[2].radius = tex[2].w;

            v[3].x = pos[0].x; v[3].y = pos[0].y; v[3].z = pos[0].z;
            v[3].attr = tex[0].x; v[3].u = tex[0].y;
            v[3].v = tex[0].z; v[3].radius = tex[0].w;

            v[4].x = pos[2].x; v[4].y = pos[2].y; v[4].z = pos[2].z;
            v[4].attr = tex[2].x; v[4].u = tex[2].y;
            v[4].v = tex[2].z; v[4].radius = tex[2].w;

            v[5].x = pos[3].x; v[5].y = pos[3].y; v[5].z = pos[3].z;
            v[5].u = tex[3].y; v[5].attr = tex[3].x;
            v[5].v = tex[3].z; v[5].radius = tex[3].w;
            v += 6;
            start = next;
            u = uNext;
            c = cNext;
            s = sNext;
        }
        Thunk_VCallAc_Global(p);
    }
}
}
