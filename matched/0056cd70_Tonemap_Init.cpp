// STATUS: MATCH
// DOES: [Rendering] Creates the mixer that changes the brightness settings of a camera smoothly.
// NAME: TonemapMixer::TonemapMixer
// Tonemap_Init: constructor of a holder with two TonemapControl pointers (+0, +4) and two handle refs (+8, +0xc,
// out-of-line dtor 0x539240). The controls come from the aligned operator new 0x46dc70(size, 4) (no matching delete).
void* operator new(unsigned int size, int align);

struct Ref {
  unsigned h;
  Ref() : h(0) {}
  ~Ref();
};

extern int g_tonemapArg;   // 0x01279b64

namespace Elemental {
struct TonemapControl {
  char pad[0x1c0];
  TonemapControl(int a);
};
}

struct Tonemap {
  Elemental::TonemapControl* a;
  Elemental::TonemapControl* b;
  Ref r1;
  Ref r2;
  Tonemap();
};

// FUNCTION: 0056cd70
Tonemap::Tonemap() {
  a = new (4) Elemental::TonemapControl(g_tonemapArg);
  b = new (4) Elemental::TonemapControl(g_tonemapArg);
}
