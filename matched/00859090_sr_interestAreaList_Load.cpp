// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Loads a plan of a bot team, a list of areas.
// NAME: sr::interestAreaList::Load
#define _SECURE_SCL 0
#include <vector>

struct Table;
extern Table* DAT_0195974c;
struct ClassData;
extern ClassData* DAT_01959750;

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
struct Obj;
struct WStr { char* s; };

Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Ctx* ctx, int n, ClassData* cd);  // 0046dfc0
void* __cdecl FUN_004e9230(Stream* s, int* out);
void __cdecl Stream_ReadWString(Stream* s, WStr* dst);

struct Color {
  int value;
  Color* Set(int v);   // 0x004e8df0
};

namespace sr {
struct Base {
  void Load(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  int f0, f4, f8;
};

struct interestAreaList : Base {
  int f0c;          // +0x0c
  int f10;
  char f14; char pad15[3];
  int f18;
  int f1c;
  int f20;
  int f24;
  std::vector<Obj*> list;   // +0x28
  WStr name;        // +0x38
  void Load(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00859090
void interestAreaList::Load(Stream* s, const Id& id, Ctx* c)
{
  int n;
  Base::Load(s, Id(id, DAT_0195974c), c);
  if (c->count <= 0) {
    s->Read(&n, 4);
    list.reserve(n);
    for (int i = 0; i < n; i++) {
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_01959750);
      list.push_back(o);
    }
    FUN_004e9230(s, &f0c);
    s->Read(&f10, 4);
    s->Read(&f14, 1);
    s->Read(&f18, 4);
    s->Read(&f1c, 4);
    s->Read(&f24, 4);
    if ((id.v & 0xfff00000) >= 0x500000)
      Stream_ReadWString(s, &name);
    if ((id.v & 0xfff00000) >= 0x600000)
      s->Read(&f20, 4);
    if (f0c == 0xff) {
      Color col;
      col.Set(0xfe);
      f0c = col.value;
    }
  }
}
}
