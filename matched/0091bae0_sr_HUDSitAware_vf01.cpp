// STATUS: MATCH
// DOES: [HUD] Loads the look of the situational awareness marker: background, four arrows, colours, pulse time, and place, font and colour of the four direction labels.
// NAME: sr::HUDSitAware::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int size);          // +0x18
};
struct Info { char pad_0[0xc]; int version; };
struct Elem;
struct TableFinder { unsigned FindIndex(unsigned* key, unsigned table); }; // 0x48dec0
extern unsigned g_hudTable;                                // 0x195a1c4
extern int g_elementClass;                                 // 0x1957920
Elem* CreateElement(Stream*, Info*, int size, int cls);    // 0x46dfc0

namespace sr {
struct HUDElement { char pad_0[0xc0]; void vf01(Stream* s, unsigned idx, Info* info); };   // 0x79e9a0
struct HUDSitAware : HUDElement {
  int f_c0[2];
  int f_c8[2];
  int f_d0[2];
  int f_d8[2];
  int f_e0[4];
  float f_f0[2];
  int f_f8;
  int f_fc;
  int f_100;
  int f_104;
  float f_108[2];
  int f_110;
  int f_114;
  int f_118;
  int f_11c;
  int f_120[4];
  int f_130[4];
  float f_140[2];
  int f_148;
  int f_14c;
  int f_150;
  int f_154;
  float f_158[2];
  int f_160;
  int f_164;
  int f_168;
  int f_16c;
  int f_170[4];
  int f_180[4];
  int f_190[4];
  int f_1a0[4];
  int f_1b0[4];
  Elem* e_1c0;
  Elem* e_1c4;
  Elem* e_1c8;
  Elem* e_1cc;
  Elem* e_1d0;
  int f_1d4;
  int f_1d8;
  int f_1dc;
  void vf01(Stream* s, unsigned* key, Info* info);
};
}

// FUNCTION: 0091bae0
void sr::HUDSitAware::vf01(Stream* s, unsigned* key, Info* info)
{
  TableFinder finder;
  HUDElement::vf01(s, finder.FindIndex(key, g_hudTable), info);
  if (info->version <= 0) {
    e_1c0 = CreateElement(s, info, 4, g_elementClass);
    e_1c4 = CreateElement(s, info, 4, g_elementClass);
    e_1c8 = CreateElement(s, info, 4, g_elementClass);
    e_1cc = CreateElement(s, info, 4, g_elementClass);
    e_1d0 = CreateElement(s, info, 4, g_elementClass);
    s->Read(f_180, 0x10);
    s->Read(f_190, 0x10);
    s->Read(f_1a0, 0x10);
    s->Read(f_1b0, 0x10);
    s->Read(&f_1d4, 4);
    s->Read(&f_1d8, 4);
    s->Read(&f_1dc, 4);
    if ((*key & 0xfff00000u) >= 0x400000) {
      s->Read(f_c0, 0x8);
      s->Read(f_c8, 0x8);
      s->Read(f_d0, 0x8);
      s->Read(f_d8, 0x8);
    }
    if ((*key & 0xfff00000u) >= 0x500000) {
      s->Read(&f_f8, 4);
      s->Read(f_f0, 0x8);
      s->Read(&f_fc, 4);
      s->Read(&f_100, 4);
      s->Read(&f_104, 4);
      s->Read(f_e0, 0x10);
      s->Read(&f_110, 4);
      s->Read(f_108, 0x8);
      s->Read(&f_114, 4);
      s->Read(&f_118, 4);
      s->Read(&f_11c, 4);
      s->Read(f_120, 0x10);
      s->Read(&f_148, 4);
      s->Read(f_140, 0x8);
      s->Read(&f_14c, 4);
      s->Read(&f_150, 4);
      s->Read(&f_154, 4);
      s->Read(f_130, 0x10);
      s->Read(&f_160, 4);
      s->Read(f_158, 0x8);
      s->Read(&f_164, 4);
      s->Read(&f_168, 4);
      s->Read(&f_16c, 4);
      s->Read(f_170, 0x10);
      f_f0[1] -= 60.0f;
      f_108[0] += 35.0f;
      f_108[1] -= 10.0f;
      f_140[0] -= 40.0f;
      f_140[1] -= 10.0f;
      f_158[1] += 25.0f;
    }
  }
}
