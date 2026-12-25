// STATUS: MATCH
// DOES: [Effects] Returns the float at offset 0xc8 of the object; virtual function 14 of sr::SegmentSet.
// FLAGS: /O2 /Gy /EHsc
// sr::SegmentSet::vf0E: __thiscall getter, loads the float at +0xc8 onto the x87 stack.

struct SegmentSet {
  char pad_0[0xc8];
  float field_c8;
  float vf0E();
};

// FUNCTION: 00886d90
float SegmentSet::vf0E() {
  return field_c8;
}
