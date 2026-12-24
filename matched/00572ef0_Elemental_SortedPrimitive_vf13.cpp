// STATUS: MATCH
// DOES: [Rendering] Draws a shape whose corner points are kept in memory and handed to the graphics card at each drawing.
// NAME: Elemental::SortedPrimitive::DrawStep
typedef unsigned int size_t;
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, size_t n, const void* src, size_t c);

struct B { char pad[0x44]; int v; };
struct A { char pad[0x40]; unsigned h; };
struct X { char pad[0x70]; unsigned h; };
struct Prim { char pad[0x3c]; X* x; };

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
void Draw_DispatchPass(int a1, int id, Prim* p, int r, int a3, int d0, int e8, void** out, int ed);
void Thunk_VCallAc_Global(Prim* p);

namespace Elemental {
struct SortedPrimitive {
    virtual void f0();
    char pad_4[0xd0 - 4];
    int field_d0;
    char pad_d4[0xe0 - 0xd4];
    void* field_e0;
    int field_e4;
    unsigned short field_e8;
    char pad_ea[3];
    unsigned char field_ed;
    void vf13(int a1, Prim* p, int a3);
};

// FUNCTION: 00572ef0
void SortedPrimitive::vf13(int a1, Prim* p, int a3)
{
    unsigned* ph = &p->x->h;
    A* a = (A*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    int id;
    int r = Table_GetIdAndFlag(p, a3, &id);
    B* b = (B*)Resolve(&g_HandleTable[a->h & 0xffff], a->h);
    g_dev->Set(b->v);
    void* out;
    Draw_DispatchPass(a1, id, p, r, a3, field_d0, field_e8, &out, field_ed);
    if (out) {
        memcpy_s(out, field_ed * field_e8, field_e0, field_e4);
        Thunk_VCallAc_Global(p);
    }
}
}
