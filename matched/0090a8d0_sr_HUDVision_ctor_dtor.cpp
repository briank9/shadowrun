// STATUS: MATCH
// NAME: sr::HUDVision::HUDVision
// DOES: [HUD] Creates the HUD part for the marks of Enhanced Vision, with three empty lists.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
namespace sr {
struct HUDElement {
  char pad_4[0x14c];
  HUDElement(int a);
  virtual ~HUDElement();
};
struct HUDVision : HUDElement {
  std::vector<int> v150;
  std::vector<int> v160;
  std::vector<int> v170;
  int field_180;
  float field_184;
  double field_188;
  HUDVision(int a);
  virtual ~HUDVision();
};
// FUNCTION: 0090a8d0
HUDVision::HUDVision(int a) : HUDElement(a), field_180(4), field_184(0.0f), field_188(0.0) {}
}
