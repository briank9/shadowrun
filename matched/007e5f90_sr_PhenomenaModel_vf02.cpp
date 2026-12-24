// STATUS: MATCH
// DOES: [Objects] Saves the settings of any area effect.
// NAME: sr::Phenomena::Model::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual Stream* Serialize(void* p, int n);   // +0x1c
};
struct Info { char pad_0[0xc]; int ver; };
struct Val8 { int a; int b; };
struct Obj;
Val8* Obj_GetValueAt08(Obj* o);
void Stream_WriteString(Stream* s, void* p);
extern Val8 g_defVal8;

namespace sr {
struct ComponentModel {
  void vf02(Stream* s, Info* info);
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
  char fb4; char fb5; char fb6; char pad_b7;
  char fb8;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 007e5f90
void PhenomenaModel::vf02(Stream* s, Info* info)
{
  ComponentModel::vf02(s, info);
  if (info->ver <= 0) {
    s->Serialize(&fa8, 4);
    s->Serialize(&fb4, 1);
    s->Serialize(f58, 0x18)->Serialize(&f70, 4);
    s->Serialize(f78, 8);
    s->Serialize(f80, 8);
    s->Serialize(&fb6, 1);
    s->Serialize(&fb5, 1);
    if (fac) {
      Val8* p = Obj_GetValueAt08(fac);
      if (p) {
        Val8 t = *p;
        s->Serialize(&t, 8);
      }
    } else {
      s->Serialize(&g_defVal8, 8);
    }
    s->Serialize(&fb0, 4);
    s->Serialize(f88, 8);
    Stream_WriteString(s, &f90);
    Stream_WriteString(s, &f94);
    s->Serialize(f98, 8);
    Stream_WriteString(s, &fa0);
    Stream_WriteString(s, &fa4);
    s->Serialize(&fb8, 1);
  }
}
}
