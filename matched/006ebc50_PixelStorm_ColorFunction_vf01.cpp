// STATUS: MATCH
// DOES: [Effects] Loads a colour that changes over time: four curves and a prepared table of colours.
// NAME: PixelStorm::ColorFunction::Load
// PixelStorm::ColorFunction::vf01 (load): base load, 4 sub-objects via ClassFactory, then (ver >= 3) w/h/f14, half=w*0.5, w*h*4 byte buffer read byte by byte.
struct Table;
extern Table* DAT_01942bd0;
extern Table* DAT_01941a54;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Byte(unsigned char* p, int n);   // slot 6 (0x18)
};
struct Ctx { char pad_0[0xc]; int count; };

Stream* Obj_CallVirtualSlot18(Stream* s, int* p);             // 0x0046d960
void* ClassFactory_CreateObject(Stream* s, Ctx* c, Table* t);  // 0x006abdb0
void* Mem_Alloc_440f00(int n);                                 // 0x00440f00

namespace PixelStorm {
struct ColorFunction {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Base01(Stream* s, const Id& id, Ctx* c);   // 0x006abb80
  int pad_4;
  int w;              // +0x8
  int h;              // +0xc
  int pad_10;
  int f14;            // +0x14
  float half;         // +0x18
  unsigned char* buf; // +0x1c
  unsigned char* cur; // +0x20
  void* o24;
  void* o28;
  void* o2c;
  void* o30;
};

// FUNCTION: 006ebc50
void ColorFunction::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base01(s, Id(id, DAT_01942bd0), c);
  if (c->count > 0) return;
  o24 = ClassFactory_CreateObject(s, c, DAT_01941a54);
  if (c->count > 0) return;
  o28 = ClassFactory_CreateObject(s, c, DAT_01941a54);
  if (c->count > 0) return;
  o2c = ClassFactory_CreateObject(s, c, DAT_01941a54);
  if (c->count > 0) return;
  o30 = ClassFactory_CreateObject(s, c, DAT_01941a54);
  if (c->count > 0) return;
  if ((id.v & 0xfff00000) < 0x300000) return;
  Obj_CallVirtualSlot18(Obj_CallVirtualSlot18(Obj_CallVirtualSlot18(s, &w), &h), &f14);
  half = (float)w * 0.5;
  unsigned char* p = (unsigned char*)Mem_Alloc_440f00(w * h * 4);
  buf = p;
  cur = p;
  for (int i = 0; i < w * h * 4; i++)
    s->Byte(buf + i, 1);
}
}
