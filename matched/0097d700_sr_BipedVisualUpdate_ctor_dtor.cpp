// STATUS: MATCH
// DOES: [Network] Creates the network update about the look of a character: crouching, gliding, animations.
// NAME: sr::BipedVisualUpdate::BipedVisualUpdate
// The zeroed fields live in a member struct with its own inline ctor: that keeps the vptr store right after the base ctor.
namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int kind, int a, int b, int c, int d);   // 0x8623e0
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x278 - 4];
};
}
namespace sr {
struct Data {
  int f278, f27c, f280, f284;
  char f288, f289, f28a, f28b, f28c, f28d, f28e, f28f, f290, f291, f292;
  Data() {
  f28b = 0;
  f278 = 0;
  f27c = 0;
  f28c = 0;
  f28d = 0;
  f28e = 0;
  f280 = 0;
  f28f = 0;
  f290 = 0;
  f291 = 0;
  f292 = 0;
  f284 = 0;
  f288 = 0;
  f289 = 0;
  f28a = 0;
  }
};
struct BipedVisualUpdate : Netlib::DyconetConnectionIdentifier {
  Data d;
  BipedVisualUpdate(int a, int b, int c);
  virtual ~BipedVisualUpdate();
};
// FUNCTION: 0097d700
BipedVisualUpdate::BipedVisualUpdate(int a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(2, a, b, c, 0) {
}
}
