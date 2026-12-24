// STATUS: MATCH
// DOES: [Characters] Probably: Tells whether the body of the character is visible in the view of a given user.
// NAME: sr::Biped::IsBodyVisibleInView
struct ClassInfo;
extern ClassInfo* g_1279334;

struct TypeObj { bool IsA(ClassInfo* c); };

struct Obj {
    char pad_0[0x8];
    TypeObj* type;          // +0x8
    char pad_c[0x1d2 - 0xc];
    unsigned char slots;    // +0x1d2
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
    char pad_0[0x790];
    unsigned h;   // +0x790
    bool TestSlotFlagBit(int n);
};

// FUNCTION: 007ab5c0
bool Owner::TestSlotFlagBit(int n)
{
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && o->type->IsA(g_1279334)) {
        unsigned char f = o->slots;
        return (f & (1 << n)) == 0 && f != 0xff;
    }
    return false;
}
