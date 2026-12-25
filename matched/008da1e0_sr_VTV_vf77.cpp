// STATUS: MATCH
// DOES: [Objects] Returns the float at offset 0xac of the given record; virtual function 119 of sr::Object and 4 more classes.
// sr::VTV::vf77: the object arrives as a stack argument (ecx unused); returns the float at +0xAC on the x87 stack.
// FUNCTION: 008da1e0
struct VTV {
  char pad_0[0xac];
  float field_ac;
};

// FUNCTION: 008da1e0
float __stdcall VTV_vf77(VTV* o) {
  return o->field_ac;
}
