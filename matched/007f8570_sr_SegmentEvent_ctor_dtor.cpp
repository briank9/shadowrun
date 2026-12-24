// STATUS: MATCH
// DOES: [Effects] Creates the description of beams that an effect shoots with its standard values.
// NAME: sr::SegmentEvent::SegmentEvent
// sr::SegmentEvent constructor: base ctor (0x49bb60) with one arg, vptr, then default field values.
namespace sr {
struct SegmentEventBase {
  virtual ~SegmentEventBase();
  char pad_4[0x3c];
  SegmentEventBase(int a);
};

struct Range2 { float lo, hi; Range2(float v) : lo(v), hi(v) {} };
struct Pair { int a, b; Pair() : a(0), b(0) {} };
struct Vec3 { int x, y, z; Vec3() : x(0), y(0), z(0) {} };
struct Buf { void* p; int n; Buf() : p(0), n(0) {} };

struct SegmentEvent : SegmentEventBase {
  Range2 r40, r48;             // 5.0
  Range2 r50;                  // 1.0
  Pair p58;
  float f60;
  int f64;
  bool f68;
  char pad_69[3];
  int f6c;
  Vec3 v70, v7c;
  Buf strings_88;
  Buf items_90;
  SegmentEvent(int a);
  virtual ~SegmentEvent();
};

// FUNCTION: 007f8570
SegmentEvent::SegmentEvent(int a) : SegmentEventBase(a), r40(5.0f), r48(5.0f), r50(1.0f) {
  f68 = false;
  f60 = 0.0f;
}
}
