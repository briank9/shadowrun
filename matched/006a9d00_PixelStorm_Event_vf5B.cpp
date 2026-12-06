// STATUS: MATCH
struct Event {
  char pad_0[0xe8];
  float field_e8;
  float vf5B();
};

// FUNCTION: 006a9d00
float Event::vf5B() {
  return field_e8;
}
