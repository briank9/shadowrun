// STATUS: MATCH
// NAME: sr::Hologram::Load
// DOES: [Tech] Loads the hologram; for the version 0 and older also looks up the object of the reference at offset 0x1c; virtual function 1 of sr::Hologram.
extern int DAT_01959cb4;
struct Finder { unsigned Table_FindIndexBinary(unsigned x, int y); };
struct Param4 { char pad_0[0xc]; int f_c; };
struct Tech { void vf01(unsigned a, unsigned b, Param4* p); };
struct Sub { void Registry_GetValueByKeyD(); };
namespace sr {
struct Hologram {
  Tech base;
  char pad_0[0x1b];
  Sub sub;
  void vf01(unsigned a, unsigned b, Param4* p);
};
}
// FUNCTION: 00864b60
void sr::Hologram::vf01(unsigned a, unsigned b, Param4* p) {
  Finder fd;
  base.vf01(a, fd.Table_FindIndexBinary(b, DAT_01959cb4), p);
  if (p->f_c <= 0) {
    sub.Registry_GetValueByKeyD();
  }
}
