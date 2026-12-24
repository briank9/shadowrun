// STATUS: MATCH
// DOES: [HUD] Saves the part that all HUD panels share: visible flag, scale, place, size, layer, background pictures and the overlay for flashing.
// NAME: sr::HUDElement::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);   // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Obj { void WriteRange(Stream* s, Info* info); };   // 0x46e150

struct Elem { char a[8]; char b[8]; Obj* obj; };
struct ElemVec {
  int al; Elem* first; Elem* last; Elem* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
};

namespace sr {
struct HUDElementBase {
  void vf02(Stream* s, Info* info);   // 0x46df80
};
struct HUDElement : HUDElementBase {
  char pad_0[0xd];
  bool flag_0d;     // +0x0d
  bool flag_0e;     // +0x0e
  char pad_0f;
  float f10;        // +0x10
  char pad_14[8];
  char f1c[8];      // +0x1c
  char f24[8];      // +0x24
  int f2c;          // +0x2c
  float f30;        // +0x30
  Obj* o34;         // +0x34
  ElemVec vec;      // +0x38
  char pad_48[0x48];
  Obj* o90;         // +0x90
  char f94[8];      // +0x94
  char f9c[8];      // +0x9c
  int fa4;          // +0xa4
  int fa8;          // +0xa8
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0079d5c0
void HUDElement::vf02(Stream* s, Info* info)
{
  HUDElementBase::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&flag_0e, 1);
    s->Serialize(&flag_0d, 1);
    s->Serialize(&f10, 4);
    s->Serialize(f24, 8);
    s->Serialize(f1c, 8);
    s->Serialize(&f2c, 4);
    s->Serialize(&f30, 4);
    o34->WriteRange(s, info);
    o90->WriteRange(s, info);
    s->Serialize(f94, 8);
    s->Serialize(f9c, 8);
    s->Serialize(&fa4, 4);
    s->Serialize(&fa8, 4);
    int n = vec.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      const int& k = i;
      s->Serialize(vec.first[k].a, 8);
      s->Serialize(vec.first[k].b, 8);
      vec.first[k].obj->WriteRange(s, info);
    }
  }
}
}
