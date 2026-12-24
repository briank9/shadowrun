// STATUS: MATCH
// DOES: [Objects] Loads the settings of any area effect from the game data.
// NAME: sr::Phenomena::Model::Load
struct Finder { unsigned id; int Find(unsigned* key, int table); };
extern int g_table;                       // 0x01957cc4
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);   // +0x18
};
struct Info { char pad_0[0xc]; int ver; };
struct Val8 { int a; int b; };
struct Obj { int value; short kind, count; };
Obj* Resolve(Val8* key, int create, int flags);
void Stream_ReadString(Stream* s, void* p);
extern Val8 g_defVal8;

namespace sr {
struct ComponentModel {
  void vf01(Stream* s, int index, Info* info);
};
struct PhenomenaModel : ComponentModel {
  char pad_0[0x58];
  char f58[0x18];
  int f70; int pad74;
  char f78[8];
  char f80[8];
  char f88[8];
  int f90; int f94;
  char f98[8];
  int fa0; int fa4;
  int fa8;
  Obj* fac;
  int fb0;
  char fb4; char fb5; char fb6; char fb7;
  char fb8;
  void vf01(Stream* s, unsigned* ver, Info* info);
};

// FUNCTION: 007e5d60
void PhenomenaModel::vf01(Stream* s, unsigned* ver, Info* info)
{
  Finder f;
  ComponentModel::vf01(s, f.Find(ver, g_table), info);
  if (info->ver <= 0) {
    s->Read(&fa8, 4);
    s->Read(&fb4, 1);
    s->Read(f58, 0x18)->Read(&f70, 4);
    s->Read(f78, 8);
    s->Read(f80, 8);
    if ((*ver & 0xfff00000) < 0xe00000) {
      char unused;
      s->Read(&unused, 1);
    }
    if ((*ver & 0xfff00000) >= 0x700000) {
      s->Read(&fb6, 1);
      s->Read(&fb5, 1);
    }
    if ((*ver & 0xfff00000) >= 0x800000) {
      Val8 key = { 0, 0 };
      s->Read(&key, 8);
      if (key.a != g_defVal8.a || key.b != g_defVal8.b) {
        fac = Resolve(&key, 1, 0);
        if (fac->kind) ++fac->count;
        fb7 = true;
      }
    }
    if ((*ver & 0xfff00000) >= 0x900000) s->Read(&fb0, 4);
    if ((*ver & 0xfff00000) >= 0xa00000) {
      s->Read(f88, 8);
      Stream_ReadString(s, &f90);
      Stream_ReadString(s, &f94);
    }
    if ((*ver & 0xfff00000) >= 0xb00000) {
      s->Read(f98, 8);
      Stream_ReadString(s, &fa0);
      Stream_ReadString(s, &fa4);
    }
    if ((*ver & 0xfff00000) >= 0xd00000) s->Read(&fb8, 1);
  }
}
}
