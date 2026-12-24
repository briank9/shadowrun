// STATUS: MATCH
// DOES: [Magic] Frees a resurrected character from the caster on the server when he is removed.
// NAME: sr::Resurrection::OnObjectRemoved
struct Obj;
struct Handle { unsigned h; Obj* Get(); };            // 0x71ea70
struct Settings {
  char pad_0[0x10d]; char enabled;
  void Apply(Obj* o, void* r);                         // 0x726830
};
extern Settings* g_settings;                           // 0x1279074

struct Gust {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void* v14(int a, int b);
  char pad_4[0x34];
  Handle h;                                            // +0x38
  void vf2B(int a);                                    // 0x87c540
};

namespace sr {
struct Resurrection : Gust {
  void vf2B(int a);
};

// FUNCTION: 00865ff0
void Resurrection::vf2B(int a)
{
  Gust::vf2B(a);
  Settings* s = g_settings;
  if (s->enabled) {
    Obj* o = h.Get();
    s->Apply(o, v14(a, 0));
  }
}
}