// STATUS: MATCH
// DOES: [Effects] Saves the settings of an effect.
// NAME: PixelStorm::Event::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Serialize(void* p, int size);       // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct SerObj { void Serialize(Stream* s, Info* c); }; // 0x6abf30
struct WS { char* s; };
void __cdecl Archive_ReadSightCasterList(Stream* s, void* list);   // 0x6c04f0
void __cdecl Archive_WriteWString(Stream* s, WS* w);               // 0x4904b0

namespace Adept {
struct EntityModel {
  char pad_0[0x60];
  void vf02(Stream* s, Info* info);                   // 0x50c670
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
  SerObj* f_d0;
  int pad_d4;
  char f_d8[8];
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 006c0790
void EventModel::vf02(Stream* s, Info* info)
{
  Adept::EntityModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_60, 1)->Serialize(&f_61, 1)->Serialize(&f_62, 1);
    s->Serialize(f_64, 0xc)->Serialize(f_70, 0x10)->Serialize(&f_80, 4);
    s->Serialize(f_88, 8)->Serialize(&f_90, 4);
    s->Serialize(&f_94, 4)->Serialize(&f_98, 4);
    s->Serialize(&f_a8, 4);
    s->Serialize(&f_ac, 4);
    s->Serialize(&f_b4, 4);
    s->Serialize(&f_b0, 4);
    Archive_ReadSightCasterList(s, f_bc);
    Archive_ReadSightCasterList(s, f_c4);
    s->Serialize(&f_cc, 4);
    f_d0->Serialize(s, info);
    s->Serialize(f_d8, 8);
    s->Serialize(f_a0, 8);
    Archive_WriteWString(s, &f_9c);
    s->Serialize(&f_b8, 1);
  }
}
}
