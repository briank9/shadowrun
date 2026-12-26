// STATUS: MATCH
// DOES: [Effects] Creates the settings of a shock that the player feels, such as shaking and vibration.
// NAME: PixelStorm::Feedback::Feedback
#include <string.h>
struct Pair { int a; int b; };
extern Pair g_zeroPair;   // 0x1277b08
struct PairM { int a; int b; PairM() : a(0), b(0) {} void operator=(const Pair& o) { a = o.a; b = o.b; } };

namespace PixelStorm {
struct Component46e410 {
  Component46e410(int a);                    // 0x46e410
  virtual ~Component46e410();
  int f4, f8, fc;
};
struct Feedback : Component46e410 {
  PairM f10, f18, f20, f28;
  bool f30, f31, f32;
  float f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c;
  PairM f60;
  float f68, f6c, f70, f74, f78;
  int f7c;
  PairM f80;
  float f88;
  int f8c, f90, f94;
  float f98;
  int f9c[12];
  float fcc;
  PairM fd0, fd8, fe0;
  Feedback(int a);
  virtual ~Feedback();
};

// FUNCTION: 006bb360
Feedback::Feedback(int a) : Component46e410(a) {
  f10 = g_zeroPair;
  f18 = g_zeroPair;
  f20 = g_zeroPair;
  f28 = g_zeroPair;
  f98 = 0.0f;
  memset(f9c, 0, 0x30);
  f31 = false;
  f30 = false;
  f32 = false;
  fcc = 0.0f;
  f34 = 0.0f;
  f38 = 0.0f;
  f3c = 0.1f;
  f40 = 0.1f;
  f44 = 1.0f;
  f48 = 1.0f;
  f4c = 0.1f;
  f50 = 1.0f;
  f54 = 0.1f;
  f58 = 1.0f;
  f5c = 0.0f;
  f68 = 1.0f;
  f6c = 1.0f;
  f70 = 1.0f;
  f78 = 1.0f;
  f74 = 1.0f;
  f80 = g_zeroPair;
  f88 = 1.0f;
}
}
