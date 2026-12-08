// STATUS: 75.1% only the scheduling of the 5 eh-vector-ctor arg pushes among the field stores differs (volatile on 27c-288 and 2a8 gets closest)
namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int kind, void* a, int b, int c, int d);   // 0x8623e0
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x278 - 4];
};
}
struct Src {
  bool UpdateIfAvailable();      // 0x7afac0
  int GetValueOrDefault();       // 0x7d89a0
};
namespace sr {
struct Entry {
  Entry();                       // 0x97c910
  ~Entry();                      // 0x981c80
  int d[8];
};
struct Data {
  volatile int f27c, f280, f284, f288;
  float f28c, f290, f294;
  int f298;
  float f29c;
  int f2a0;
  float f2a4;
  volatile int f2a8;
  bool f2ac, f2ad, f2ae;
  Data() {
    f2ac = true;
    f2ad = false;
    f2ae = false;
    f27c = 0;
    f280 = 0;
    f284 = 0;
    f288 = 0;
    f298 = 0;
    f2a0 = 0;
    f28c = 0.0f;
    f290 = 0.0f;
    f294 = 0.0f;
    f29c = 0.0f;
    f2a4 = 0.0f;
    f2a8 = 0;
  }
};
struct BipedPositionUpdate : Netlib::DyconetConnectionIdentifier {
  int f278;
  Data d;                        // +0x27c
  Entry entries[0x20];           // +0x2b0
  bool f6b0, f6b1;
  BipedPositionUpdate(Src* a, int b, int c);
  virtual ~BipedPositionUpdate();
};
// FUNCTION: 00981d40
BipedPositionUpdate::BipedPositionUpdate(Src* a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(0, a, b, c, 0) {
  f6b0 = !a->UpdateIfAvailable();
  f6b1 = false;
  f278 = a->GetValueOrDefault();
}
}
