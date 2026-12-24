// STATUS: MATCH
// DOES: [Map] Takes a part or a piece of debris out of the lists of a map sector and out of the light manager.
// NAME: sr::srSector::RemovePart
struct Obj;
struct Tree { bool IsAncestorOf(void* t); };   // 0x488ca0
extern void* g_195a0dc;

struct Obj {
    char pad_0[0x8];
    Tree* tree;       // +0x8
    char pad_c[0x4];
    int f10;          // +0x10
    char pad_14[0x34 - 0x14];
    unsigned h;       // +0x34
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ObjSet {
    char pad[0x10];
    bool Contains(Obj* o);   // 0x480840
    void Remove(Obj* o);     // 0x480b20
};

struct Mgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release(Obj* o);
};
extern Mgr* g_12799ac;

namespace sr {
struct srSector {
    char pad_0[0x218];
    ObjSet s218, s228;
    char pad_238[0x10];
    ObjSet s248, s258, s268, s278;
    void vf35(Obj* a);
};
}

// FUNCTION: 007a0410
void sr::srSector::vf35(Obj* a) {
  Obj* o = Resolve(&g_HandleTable[a->h & 0xffff], a->h);
  if (a->tree->IsAncestorOf(g_195a0dc)) {
    s248.Remove(a);
    s258.Remove(o);
  } else {
    if (s218.Contains(a)) s218.Remove(a);
    else if (s268.Contains(a)) s268.Remove(a);
    if (s228.Contains(o)) s228.Remove(o);
    else if (s278.Contains(o)) s278.Remove(o);
  }
  o->f10 = 0;
  g_12799ac->Release(o);
}
