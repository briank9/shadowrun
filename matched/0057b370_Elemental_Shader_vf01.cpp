// STATUS: MATCH
// DOES: [Loading] Loads a compiled shader, creates it on the graphics card and notes its techniques, textures and parameters.
// NAME: Elemental::Shader::Load
struct Table;
extern Table* DAT_01279bdc;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Resource {
  int pad_0[3];
  unsigned base;      // +0x0c
  unsigned pos;    // +0x10
  unsigned max;    // +0x14
  int size;        // +0x18
  int pad_1c[3];
  const char* name; // +0x28
  int pad_2c[3];
  Resource(void* id, int a, int b);   // 0x489c90
  ~Resource();                        // 0x489820
  void Skip(int n) { pos += n; if (pos > max) max = pos; }
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Device {
  V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9)
  V4(b0) V4(b1) V4(b2) V4(b3) V4(b4) V4(b5) V4(b6) V4(b7) V4(b8)
  virtual void c0(); virtual void c1();
  virtual int CreateEffect(unsigned data, int len, int flags, void* out);   // +0x138
};
extern Device* DAT_0127967c;

void Debug_SetByteFormatted(Ctx* c, const wchar_t* fmt, ...);   // 0x48f100
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Effect {
  ~Effect();   // 0x581490
};

inline void Delete(Effect* p) { p->~Effect(); Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace Elemental {
struct Shader {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  Effect* Create(Ctx* c);                        // 0x579c20
  void Step1(Effect* e, Ctx* c);                 // 0x57af10
  void Step2(Effect* e, Ctx* c);                 // 0x579fa0
  void Step3(Effect* e, Ctx* c);                 // 0x579cb0
  int pad_4[3];
  int resId[2];   // +0x10
  int f18;                  // +0x18
};

// FUNCTION: 0057b370
void Shader::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, DAT_01279bdc), c);
  if (c->count <= 0) {
    s->Read(&resId, 8);
    Resource r(&resId, 1, 1);
    r.Skip(4);
    unsigned data = r.pos;
    int len = r.size - (data - r.base);
    int hr = DAT_0127967c->CreateEffect(data, len, 2, &f18);
    if (hr < 0) {
      Debug_SetByteFormatted(c, L"Failed to create effect %S", r.name);
    } else if (hr == 0) {
      Effect* e = Create(c);
      if (e) {
        Step1(e, c);
        Step2(e, c);
        Step3(e, c);
        Delete(e);
      }
    }
  }
}
}
