// STATUS: 93.5% EH state-0 store lands before the +0x108/+0x10c zero stores (original: after them); all else matches
// Constructor of an object holding three Netlib identifiers (IdData {b4, lo, hi=0x80000000} + vptr) at
// +0x10/+0x60/+0xb0, a buffer member at +0x108 (dtor 0x50eb10), a handle at +0x128 (ctor 0x4e8df0) and a double.
namespace Netlib {
struct Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct IdData {
  char b4;               // +4
  char pad5[0x43];
  Hd h;                  // +0x48
  IdData() { b4 = 0; }
};
struct IdA : IdData { virtual void vf00(); };   // vftable 0xf0b568
struct IdB : IdData { virtual void vf00(); };   // vftable 0xf0afe0
struct IdC : IdData { virtual void vf00(); };   // vftable 0xf0f36c
}

struct Base {
  int pad_4[3];
  Base(int a);                 // 0x46e410
  virtual ~Base();             // 0x46dee0
};

struct Buf {
  int a, b;
  void* p;                     // +8
  int c, d;
  Buf() { a = 0; b = 0; p = 0; c = 0; d = 0; }
  ~Buf();                      // 0x50eb10
};

struct Handle {
  int v;
  Handle(int x);               // 0x4e8df0
};

struct Owner : Base {
  Netlib::IdA idA;             // +0x10
  Netlib::IdB idB;             // +0x60
  Netlib::IdC idC;             // +0xb0
  int n;                       // +0x100
  int pad_104;
  Buf buf;                     // +0x108
  int x11c;                    // +0x11c
  double d;                    // +0x120
  Handle h;                    // +0x128
  Owner(int a);
  virtual ~Owner();
};

// FUNCTION: 0050f070
Owner::Owner(int a) : Base(a), n(4), x11c(0), h(0xff) {
  d = 0.0;
}
