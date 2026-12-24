// STATUS: MATCH
// DOES: [Network] Carries out a teleport that came over the network: sets its value and moves from the present place to the new one.
// NAME: sr::Biped::ApplyRemoteTeleport
struct Vec3 { float x, y, z; Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };

struct Target {
  char pad_0[0xb4];
  Vec3 pos;           // +b4
  char pad_c0[0xf0 - 0xc0];
  int field_f0;       // +f0
  void Apply(Vec3 a, Vec3 b);
};

struct Hnd { Target* Get(); };

struct Node { char pad_0[0x10]; Hnd val; };

struct Iter {
  void* c; Node* cur; Node* end;
  ~Iter() {}
  bool Valid() const { return cur != end; }
};

struct IdMap {
  Iter Find(const int& k);
  Iter LowerBound(const int& k);
  bool Has(const int& k) { Iter it = Find(k); return it.Valid(); }
  Target* Get(const int& k) { Iter it = LowerBound(k); return it.cur != it.end ? it.cur->val.Get() : 0; }
};

struct Owner { Target* Resolve(); };

struct Cls {
  char pad_0[0x60];
  Owner owner;        // +60
  char pad_61[0x8ec - 0x61];
  IdMap map;          // +8ec
  void SetFieldAndInit(int v, Vec3 b);
};

// FUNCTION: 007d8a20
void Cls::SetFieldAndInit(int v, Vec3 b)
{
  if (map.Has(1)) {
    Target* t = map.Get(1);
    t->field_f0 = v;
    Target* o = owner.Resolve();
    Vec3 p = o->pos;
    t->Apply(p, b);
  }
}
