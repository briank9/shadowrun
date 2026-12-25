// STATUS: MATCH
// NAME: Elemental::ProgressiveIndexedPrimitive::ProgressiveIndexedPrimitive
// DOES: [Rendering] Creates an empty shape whose number of triangles can be changed.
struct Base574 { Base574(int a); virtual void vf0(); int pad_4; };
struct Fz574 { float f0; float f4; Fz574() : f0(0.0f), f4(0.0f) {} };
struct Der574 : Base574 {
  char pad_8[0x118];
  Fz574 fz;
  int i128;
  int i12c;
  Der574(int a) : Base574(a) { i128 = 0; i12c = 0; }
  virtual void vf1();
  Der574* Init(int a);
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 00574e20
Der574* Der574::Init(int a) { return new (this) Der574(a); }
