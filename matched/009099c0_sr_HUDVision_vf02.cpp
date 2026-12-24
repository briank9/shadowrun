// STATUS: MATCH
// DOES: [HUD] Saves the look of the vision tech display: colours, fade times, places and three sets of icons.
// NAME: sr::HUDVision::Save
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
struct HUDVision : HUDElement {
  char pad_0[0xb0];
  float f_b0[4], f_c0[4], f_d0[4], f_e0[4], f_f0[4], f_100[4], f_110[4];
  float f_120, f_124, f_128;
  float f_12c[2], f_134[2], f_13c[2], f_144[2];
  int f_14c;
  Vec<Elem*> a;   // 0x150
  Vec<Elem*> b;   // 0x160
  Vec<Elem*> c;   // 0x170
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 009099c0
void sr::HUDVision::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_b0, 0x10);
    s->Serialize(f_c0, 0x10);
    s->Serialize(f_d0, 0x10);
    s->Serialize(f_e0, 0x10);
    s->Serialize(f_f0, 0x10);
    s->Serialize(f_100, 0x10);
    s->Serialize(f_110, 0x10);
    s->Serialize(&f_120, 4);
    s->Serialize(&f_124, 4);
    s->Serialize(&f_128, 4);
    s->Serialize(f_12c, 8);
    s->Serialize(f_134, 8);
    s->Serialize(f_13c, 8);
    s->Serialize(&f_14c, 4);
    {
      int n = a.size();
      s->Serialize(&n, 4);
      for (int i = 0; i < n; i++)
        a[i]->Serialize(s, info);
    }
    s->Serialize(f_144, 8);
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
