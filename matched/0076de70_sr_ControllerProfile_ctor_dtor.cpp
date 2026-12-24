// STATUS: MATCH
// DOES: [Input] Creates a control layout with default stick settings.
// NAME: sr::ControllerProfile::ControllerProfile
// sr::ControllerProfile constructor: base ctor 0x46e410(arg), then members with out-of-line dtors at +0x10
// (0x76af90), +0x48 (0x422530), +0x58 (0x4e62d0) and an encoded value at +0x60 (ctor 0x4ea950), then the
// plain fields are zeroed and +0x44 = 1.15f.

struct ProfileBase {
  int d[2];
  ProfileBase(int a);          // 0x46e410
  virtual ~ProfileBase();      // 0x46dee0
};

struct ListA {                 // +0x10
  void* p; int n;
  ListA() : p(0), n(0) {}
  ~ListA();                    // 0x76af90
};

struct VecB {                  // +0x48 (VS2005 vector layout)
  char al; void* first; void* last; void* end;
  VecB() : first(0), last(0), end(0) {}
  ~VecB();                     // 0x422530
};

struct ListC {                 // +0x58
  void* p; int n;
  ListC() : p(0), n(0) {}
  ~ListC();                    // 0x4e62d0
};

struct EncodedValue {          // +0x60
  int v;
  EncodedValue(int x);         // 0x4ea950
};

struct Pair64 { int a, b; Pair64() : a(0), b(0) {} };


namespace sr {
struct ControllerProfile : ProfileBase {
  int f0c;                     // +0x0c
  ListA a;                     // +0x10
  float f18, f1c, f20, f24, f28, f2c, f30, f34;
  int f38;
  int f3c;
  bool b40;
  float f44;
  VecB vec;                    // +0x48
  ListC c;                     // +0x58
  EncodedValue enc;            // +0x60
  Pair64 p64;                  // +0x64
  ControllerProfile(int arg);
  virtual ~ControllerProfile();
};

// FUNCTION: 0076de70
ControllerProfile::ControllerProfile(int arg)
  : ProfileBase(arg), f0c(0), enc(0)
{
  f18 = 0.0f; f1c = 0.0f; f20 = 0.0f; f24 = 0.0f;
  f28 = 0.0f; f2c = 0.0f; f30 = 0.0f; f34 = 0.0f;
  f38 = 0;
  f3c = 0;
  f44 = 1.15f;
  b40 = false;
}
}
