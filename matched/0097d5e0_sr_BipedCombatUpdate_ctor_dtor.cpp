// STATUS: MATCH
// DOES: [Network] Creates the network update about the fighting of a character: weapon in use, shooting, reloading.
// NAME: sr::BipedCombatUpdate::BipedCombatUpdate
// The zeroed fields live in a member struct with its own inline ctor (same as sister 0097d700).
#include <string.h>
#pragma intrinsic(memset)
namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int kind, int a, int b, int c, int d);   // 0x8623e0
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x278 - 4];
};
}
namespace sr {
struct Data {
  int f278;
  char f27c, f27d, f27e, f27f, f280, f281, f282, f283, f284, f285, f286, f287, f288;
  char b289[8], b291[8], b299[8], b2a1[8];
  Data() {
    f27d = 0;
    f278 = 0;
    f27e = 0;
    f27f = 0;
    f280 = 0;
    f27c = 0;
    f281 = 0;
    f282 = 0;
    f283 = 0;
    f284 = 0;
    f285 = 0;
    f286 = 0;
    f288 = 0;
    memset(b289, 0, 32);
  }
};
struct BipedCombatUpdate : Netlib::DyconetConnectionIdentifier {
  Data d;
  BipedCombatUpdate(int a, int b, int c);
  virtual ~BipedCombatUpdate();
};
// FUNCTION: 0097d5e0
BipedCombatUpdate::BipedCombatUpdate(int a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(1, a, b, c, 0) {
}
}
