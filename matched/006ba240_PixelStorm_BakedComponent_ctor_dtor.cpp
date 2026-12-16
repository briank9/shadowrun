// STATUS: MATCH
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
  { int& q = field_138; q = 0; }
  memset(field_f0, 0, 0x40);
}
