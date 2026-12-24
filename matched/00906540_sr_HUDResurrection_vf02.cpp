// STATUS: MATCH
// DOES: [HUD] Saves the look of the markers over dead team mates: places, three colours, distance limit, blink time and three sets of icons.
// NAME: sr::HUDResurrection::Save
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
struct HUDResurrection : HUDElement {
  char pad_0[0xb0];
  int f_b0[2];
  int f_b8[2];
  int f_c0[4];
  int f_d0[4];
  int f_e0[4];
  int f_f0[4];
  int f_100;
  int f_104;
  Vec<Elem*> a;   // 0x108
  Vec<Elem*> b;   // 0x118
  Vec<Elem*> c;   // 0x128
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00906540
void sr::HUDResurrection::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_b0, 8);
    s->Serialize(f_b8, 8);
    s->Serialize(f_c0, 8);
    s->Serialize(f_d0, 0x10);
    s->Serialize(f_e0, 0x10);
    s->Serialize(f_f0, 0x10);
    s->Serialize(&f_100, 4);
    s->Serialize(&f_104, 4);
    {
    int n = a.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      a[i]->Serialize(s, info);
    }
    {
    int n = b.size();
    s->Serialize(&n, 4);
    for (int j = 0; j < n; j++)
      b[j]->Serialize(s, info);
    }
    {
    int n = c.size();
    s->Serialize(&n, 4);
    for (int k = 0; k < n; k++)
      c[k]->Serialize(s, info);
    }
  }
}
