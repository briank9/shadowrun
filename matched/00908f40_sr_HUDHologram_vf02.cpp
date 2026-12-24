// STATUS: MATCH
// DOES: [HUD] Saves the look of the hologram's distance marker: text colour, places and icons.
// NAME: sr::HUDHologram::Save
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
struct HUDHologram : HUDElement {
  char pad_0[0xb0];
  int f_b0[4];
  int f_c0[2];
  int f_c8[2];
  int f_d0[2];
  int f_d8[2];
  int f_e0[2];
  int f_e8;
  int f_ec;
  int f_f0;
  Vec<Elem*> elems;
  Vec<Elem*> elems2;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00908f40
void sr::HUDHologram::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_b0, 0x10);
    s->Serialize(f_c0, 8);
    s->Serialize(f_c8, 8);
    s->Serialize(f_d0, 8);
    s->Serialize(f_d8, 8);
    s->Serialize(f_e0, 8);
    s->Serialize(&f_e8, 4);
    s->Serialize(&f_ec, 4);
    s->Serialize(&f_f0, 4);
    int n = elems.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      elems[i]->Serialize(s, info);
    n = elems2.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      elems2[i]->Serialize(s, info);
  }
}
