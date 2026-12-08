// STATUS: 92.6% memset args ok; the vptr store lands after "push ecx" in ours, before it in the original (scheduling not fixed)
#include <string.h>
namespace Elemental {
struct SortedPrimitive {
  virtual void vf0();
  char pad_0[0xec];
  SortedPrimitive(int a);
};
}
namespace PixelStorm {
struct BakedComponent : Elemental::SortedPrimitive {
  unsigned char field_f0[0x40];
  char pad_1[8];
  int field_138;
  BakedComponent(int a);
  virtual void vf0();
};
}
// FUNCTION: 006ba240
PixelStorm::BakedComponent::BakedComponent(int a) : Elemental::SortedPrimitive(a) {
  field_138 = 0;
  memset(field_f0, 0, 0x40);
}
