// STATUS: MATCH
// DOES: [Combat] Fills the record of a hit made by striking with a weapon: target, and direction from the eyes of the carrier.
// NAME: sr::Weapon::BuildStrikeRecord
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Ent { char pad_0[0x4cd]; char active; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Info { char pad_0[0xb4]; Vec3 pos; };
struct Ref { Info* Get(); int d; };                // 0x4ce200

struct Target {
  char pad_0[0x60];
  Ref ref;                                         // +0x60
  void GetPositionWithOffset(Vec3* out);           // 0x7ab420
};

struct TargetRef { Target* Get(); };               // 0x71ea70

struct Rec {
  char b0, b1, b2;
  char b3;
  char b4, b5, b6, b7;
  int v8;
  int vc;
  int v10;
  Vec3 v14;
  Vec3 v20;
};

struct Arg { int a0; int v4; char pad_8[0x58]; Ref ref; };

struct Class {
  char pad_0[0x1c];
  unsigned handle;                                 // +0x1c
  char pad_20[0x44c - 0x20];
  TargetRef target;                                // +0x44c
  char pad_450[0x4ac - 0x450];
  Vec3 aim;                                        // +0x4ac
  bool BuildAimRecord(Rec* r, Arg* t, int v);
};

// FUNCTION: 0088deb0
bool Class::BuildAimRecord(Rec* r, Arg* t, int v) {
  Ent* e = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!e->active) return false;
  Target* o = target.Get();
  if (!o) return false;
  Vec3 base(o->ref.Get()->pos);
  Vec3 p;
  o->GetPositionWithOffset(&p);
  r->b4 = 0;
  r->b5 = (char)0xff;
  r->v20 = p;
  r->v20.x = r->v20.x - base.x;
  r->v20.y = r->v20.y - base.y;
  r->v20.z = r->v20.z - base.z;
  r->b2 = 1;
  r->v8 = v;
  if (t) r->vc = t->v4; else r->vc = 0;
  r->b6 = 0;
  aim = r->v20;
  if (t) r->v14 = Vec3(t->ref.Get()->pos);
  return true;
}
