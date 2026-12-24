// STATUS: MATCH
// DOES: [Weapons] Saves the ammunition of a weapon: rounds in the clip and in reserve.
// NAME: sr::Ammo::Save
extern "C" int __stdcall Ordinal_5020(int a, int b, unsigned* out);

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, int n);   // +0x1c
};
struct Msg { char pad[0xc]; int count; };
struct Settings { char pad[0x20]; bool enabled; };
extern Settings* g_settings;

struct Obf {
  unsigned k;      // +0
  bool enc;        // +4
  int pad8;
  int x, y;        // +0xc, +0x10
  unsigned v;      // +0x14
  __forceinline unsigned Get() const {
    if (enc) { unsigned r; Ordinal_5020(x, y, &r); return r; }
    return (~k & v) | (~v & k);
  }
};

__forceinline void WriteInt(Stream* s, int v) { s->Write(&v, 4); }

struct Component {
  void vf02(Stream* s, Msg* m);
};

struct Ammo : Component {
  void* vt;
  char pad_4[0x28];
  Obf a;           // +0x2c
  Obf b;           // +0x44
  char pad_5c[4];
  int field_60;    // +0x60
  void vf02(Stream* s, Msg* m);
};

// FUNCTION: 00862c50
void Ammo::vf02(Stream* s, Msg* m)
{
  Component::vf02(s, m);
  if (m->count <= 0 && g_settings->enabled) {
    unsigned va = a.Get();
    unsigned vb = b.Get();
    s->Write(&va, 4);
    s->Write(&vb, 4);
    WriteInt(s, field_60);
  }
}
