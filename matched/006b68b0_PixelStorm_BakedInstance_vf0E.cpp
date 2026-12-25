// STATUS: MATCH
// DOES: [Particles] Returns the float at offset 0xc8 of the object; virtual function 14 of PixelStorm::LayerInstance and 4 more classes.
struct BakedInstance {
  char pad_0[0xc8];
  float field_c8;
  float vf0E();
};

// FUNCTION: 006b68b0
float BakedInstance::vf0E() {
  return field_c8;
}
