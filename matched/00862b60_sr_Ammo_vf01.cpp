// STATUS: MATCH
// DOES: [Weapons] Loads the ammunition of a weapon: rounds in the clip and in reserve.
// NAME: sr::Ammo::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01959ca8;
inline int FindIdx(int id, void* t) { Finder f; return f.Table_FindIndexBinary(id, t); }
struct Cfg { char pad_0[0x20]; char enabled; };
extern Cfg* DAT_0126de9c;
int __stdcall Ordinal_5021(int a, int b, int v);

struct EncVal {
  int key;        // +0
  bool ord;       // +4
  char pad_5[3];
  int x8;
  int a;          // +c
  int b;          // +10
  int val;        // +14
  void Set(int v) {
    if (ord)
      Ordinal_5021(a, b, v);
    else
      val = (~v & key) | (~key & v);
  }
};

namespace sr {
struct Component {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x2c];
};
struct Ammo : Component {
  EncVal e1;      // 0x2c
  EncVal e2;      // 0x44
  char pad_5c[4];
  int field_60;   // 0x60
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 00862b60
void Ammo::vf01(Stream* s, int id, Header* h) {
  Component::vf01(s, FindIdx(id, DAT_01959ca8), h);
  if (h->version <= 0 && DAT_0126de9c->enabled) {
    int a, b, c;
    s->Read(&a, 4);
    s->Read(&b, 4);
    e1.Set(a);
    e2.Set(b);
    s->Read(&c, 4);
    field_60 = c;
  }
}
}
