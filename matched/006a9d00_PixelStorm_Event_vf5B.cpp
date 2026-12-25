// STATUS: MATCH
// DOES: [Effects] Returns the float at offset 0xe8 of the object; virtual function 91 of PixelStorm::Event.
struct Event {
  char pad_0[0xe8];
  float field_e8;
  float vf5B();
};

// FUNCTION: 006a9d00
float Event::vf5B() {
  return field_e8;
}
