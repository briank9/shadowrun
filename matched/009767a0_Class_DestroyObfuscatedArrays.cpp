// STATUS: MATCH
// DOES: [Player] Destroys the statistics of a player: three lists of 50 hidden numbers and one more.
// Class_DestroyObfuscatedArrays: implicit-style destructor of a class holding one Obfuscated (0x10 bytes)
// and three arrays of 50 12-byte Obfuscated values.

struct ObfA { void* vt; int a; int b; int c; ~ObfA(); };
struct ObfB { void* vt; int a; int b; ~ObfB(); };
struct Plain12 { int a, b, c; };

struct Holder {
  char pad_0[0x124];
  ObfA a;              // +0x124
  ObfB b1[0x32];       // +0x134
  Plain12 gap;         // +0x38c
  ObfB b2[0x32];       // +0x398
  ObfB b3[0x32];       // +0x5f0
  ~Holder();
};

// FUNCTION: 009767a0
Holder::~Holder() {}
