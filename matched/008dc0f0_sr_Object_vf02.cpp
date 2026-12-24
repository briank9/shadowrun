// STATUS: MATCH
// DOES: [Objects] Saves an object: health, full health, its two names and its animation states.
// NAME: sr::Object::Save
extern "C" int __stdcall Ordinal_5020(int a, int b, float* out);

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, int n);   // +0x1c
};
struct Msg { char pad[0xc]; int count; };
struct Settings { char pad[0x20]; bool enabled; };
extern Settings* g_settings;            // 0x126de9c

struct WS { char* s; };
void __cdecl Archive_WriteWString(Stream* s, WS* str);   // 0x4904b0

struct ObfF {
  unsigned k;      // +0
  bool enc;        // +4
  int pad8;
  int x, y;        // +0xc, +0x10
  unsigned v;      // +0x14
  __forceinline float Get() const {
    float r;
    if (enc) Ordinal_5020(x, y, &r);
    else *(unsigned*)&r = (~k & v) | (~v & k);
    return r;
  }
};

__forceinline void WriteFloat(Stream* s, float v) { s->Write(&v, 4); }
__forceinline void WriteInt(Stream* s, int v) { s->Write(&v, 4); }

struct Target { int GetValue(); };     // 0x4af700
struct HandleRef { Target* Lookup(); }; // 0x8db8a0

struct Entity {
  void Save(Stream* s, Msg* m);         // 0x610bb0
};

struct Object : Entity {
  char pad_0[0x238];
  HandleRef ref;                        // +0x238
  char pad_239[0x284 - 0x239];
  ObfF a;                               // +0x284
  ObfF b;                               // +0x29c
  char pad_2b4[0x328 - 0x2b4];
  WS name1;                             // +0x328
  WS name2;                             // +0x32c
  void vf02(Stream* s, Msg* m);
};

// FUNCTION: 008dc0f0
void Object::vf02(Stream* s, Msg* m)
{
  Save(s, m);
  if (m->count <= 0) {
    WriteFloat(s, a.Get());
    WriteFloat(s, b.Get());
    Archive_WriteWString(s, &name1);
    Archive_WriteWString(s, &name2);
    if (g_settings->enabled) {
      Target* t = ref.Lookup();
      if (t) WriteInt(s, t->GetValue());
    }
  }
}
