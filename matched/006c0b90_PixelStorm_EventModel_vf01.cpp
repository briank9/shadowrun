// STATUS: MATCH
// DOES: [Effects] Loads the settings of an effect from the game data.
// NAME: PixelStorm::Event::Model::Load
struct Table;
extern Table* DAT_01942104;
extern void* DAT_01941a2c;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Serialize(void* p, int size);       // +0x18
};
struct Ctx { int a, b, c; int count; };
struct WS { char* s; };
void* __cdecl ClassFactory_CreateObject(Stream* s, Ctx* c, void* cls);  // 0x6abdb0
void __cdecl Vec_ResizeStride48(Stream* s, void* v);                     // 0x6c0a20
void __cdecl Stream_ReadWString(Stream* s, WS* w);                       // 0x490460

namespace Adept {
struct EntityModel {
  char pad_0[0x60];
  void vf01(Stream* s, const Id& id, Ctx* c);          // 0x50c4f0
};
}

namespace PixelStorm {
struct EventModel : Adept::EntityModel {
  char f_60;
  char f_61;
  char f_62;
  char pad_63;
  char f_64[0xc];
  char f_70[0x10];
  int f_80;
  int pad_84;
  char f_88[8];
  int f_90;
  int f_94;
  int f_98;
  WS f_9c;
  char f_a0[8];
  int f_a8;
  int f_ac;
  int f_b0;
  int f_b4;
  char f_b8;
  char pad_b9[3];
  char f_bc[8];
  char f_c4[8];
  int f_cc;
  void* f_d0;
  int pad_d4;
  char f_d8[8];
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 006c0b90
void EventModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  Adept::EntityModel::vf01(s, Id(id, DAT_01942104), c);
  if (c->count <= 0) {
    s->Serialize(&f_60, 1)->Serialize(&f_61, 1);
    s->Serialize(&f_62, 1)->Serialize(f_64, 0xc)->Serialize(f_70, 0x10)->Serialize(&f_80, 4);
    s->Serialize(f_88, 8);
    s->Serialize(&f_90, 4);
    s->Serialize(&f_94, 4)->Serialize(&f_98, 4);
    s->Serialize(&f_a8, 4);
    s->Serialize(&f_ac, 4);
    s->Serialize(&f_b4, 4);
    s->Serialize(&f_b0, 4);
    Vec_ResizeStride48(s, f_bc);
    Vec_ResizeStride48(s, f_c4);
    s->Serialize(&f_cc, 4);
    f_d0 = ClassFactory_CreateObject(s, c, DAT_01941a2c);
    s->Serialize(f_d8, 8);
    s->Serialize(f_a0, 8);
    Stream_ReadWString(s, &f_9c);
    if ((id.v & 0xfff00000) >= 0x1200000)
      s->Serialize(&f_b8, 1);
  }
}
}
