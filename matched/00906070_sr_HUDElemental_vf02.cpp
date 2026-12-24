// STATUS: MATCH
// DOES: [HUD] Saves a simple picture panel of the HUD: two places, a colour and its pictures.
// NAME: sr::HUDElemental::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

struct Elem { void Serialize(Stream* s, Info* info); };   // 0x46e150

template<class T> struct Vec {
  int al; T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : last - first; }
  T& operator[](int i) { return first[i]; }
};

namespace sr {
struct HUDElement { void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDElemental : HUDElement {
  char pad_0[0xb0];
  int f_b0[2];
  int f_b8[2];
  int f_c0[4];
  Vec<Elem*> elems;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00906070
void sr::HUDElemental::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_b0, 8);
    s->Serialize(f_b8, 8);
    s->Serialize(f_c0, 0x10);
    int n = elems.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      elems[i]->Serialize(s, info);
  }
}
