// STATUS: MATCH
// DOES: [Particles] Creates a large group of particles.
// NAME: PixelStorm::HighCapacityComponent::HighCapacityComponent
// PixelStorm::HighCapacityComponent::ctor_dtor: constructor. Runs the BakedComponent base ctor, writes the
// vtable and clears the component's buffers/counters.

namespace PixelStorm {
struct Buf {
  int count;
  int reserved;
  void* data;
  int capacity;
  Buf() : count(0), reserved(0), data(0), capacity(0) {}
};

struct BakedComponent {
  BakedComponent(int a);
  virtual ~BakedComponent();
  char pad_4[0x21c];
  float f220;
  int pad_224;
  char b228;
  char b229;
  char pad_22a[0x270 - 0x22a];
};

struct HighCapacityComponent : BakedComponent {
  void* f270;
  int pad_274;
  void* f278;
  void* f27c;
  int pad_280;
  void* f284;
  int f288;
  int f28c;
  Buf f290;
  Buf f2a0;
  Buf f2b0;
  int f2c0;
  HighCapacityComponent(int a);
  virtual ~HighCapacityComponent();
};

// FUNCTION: 006b54e0
HighCapacityComponent::HighCapacityComponent(int a) : BakedComponent(a) {
  f270 = 0;
  f284 = 0;
  f28c = 0;
  f2c0 = 0;
  f288 = 0;
  b229 = 0;
  f278 = 0;
  f27c = 0;
  f220 = 0.0f;
}
}
