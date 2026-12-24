// STATUS: MATCH
// DOES: [Magic] Fills an order for a projectile with the magic that sends it and its owner.
// NAME: sr::OrderFormProjectile::SetMagic
// Class_SetFromRecord: copies the record's handle (+4) into +0x68 and +0x70, resolves the record's handle +0x38 and
// stores the resolved object's handle (+4) in +0x6c and its low word in +0xa8; flags +0x74 = 1, +0x76 / +0x7e = args.
struct Target { int pad; unsigned h; };

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  template<class T> __forceinline void Set(T* p) { if (p) h = p->h; else h = 0; }
};

struct Record { int pad; unsigned h; char pad_8[0x30]; unsigned h38; };

struct Obj {
  char pad_0[0x68];
  HRef h68;     // +0x68
  HRef h6c;     // +0x6c
  HRef h70;     // +0x70
  bool f_74;        // +0x74
  char pad_75;
  bool f_76;        // +0x76
  char pad_77[7];
  bool f_7e;        // +0x7e
  char pad_7f[0x29];
  unsigned f_a8;    // +0xa8
  void SetFromRecord(Record* r, bool a, bool b);
};

// FUNCTION: 008d1430
void Obj::SetFromRecord(Record* r, bool a, bool b) {
  h68.Set(r);
  const unsigned& hh = r->h38;
  Target* t = Resolve(&g_HandleTable[hh & 0xffff], hh);
  h6c.Set(t);
  f_76 = a;
  f_74 = true;
  h70.Set(r);
  f_7e = b;
  f_a8 = (unsigned short)t->h;
}
