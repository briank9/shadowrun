// STATUS: MATCH
// DOES: [HUD] Saves the look of the markers for places and objects in the world: pictures per marker type, colours, fade and distance values.
// NAME: sr::HUDNavPoint::Save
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

struct Point {
  int a[2];
  int b[2];
  Vec<Elem*> elems;   // +0x10
};

namespace sr {
struct HUDElement { void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDNavPoint : HUDElement {
  char pad_0[0xc0];
  Vec<Point*> points;   // +0xc0
  Elem* e_d0x;          // +0xd0
  Elem* e_d4;           // +0xd4
  char pad_d8[8];
  int f_e0[4];          // +0xe0
  int f_f0;             // +0xf0
  Elem* e_f4;
  Elem* e_f8;
  Elem* e_fc;
  int f_100[4];
  int f_110[4];
  int f_120[4];
  int f_130;
  int f_134;
  int f_138;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 008fdd60
void sr::HUDNavPoint::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    e_d4->Serialize(s, info);
    int n = points.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      int idx = i;
      s->Serialize(&idx, 4);
      Point* p = points[i];
      s->Serialize(p->a, 8);
      s->Serialize(p->b, 8);
      int m = p->elems.size();
      s->Serialize(&m, 4);
      for (int j = 0; j < m; j++)
        p->elems[j]->Serialize(s, info);
    }
    s->Serialize(f_e0, 0x10);
    s->Serialize(&f_f0, 4);
    e_f4->Serialize(s, info);
    e_f8->Serialize(s, info);
    e_fc->Serialize(s, info);
    s->Serialize(f_100, 0x10);
    s->Serialize(f_110, 0x10);
    s->Serialize(f_120, 0x10);
    s->Serialize(&f_130, 4);
    s->Serialize(&f_134, 4);
    s->Serialize(&f_138, 4);
  }
}
