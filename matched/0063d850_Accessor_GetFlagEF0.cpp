// STATUS: MATCH
struct Obj_ef0 {
  char pad_0[0xef0];
  unsigned char field_ef0;
  unsigned char GetFlagEF0();
};

// FUNCTION: 0063d850
unsigned char Obj_ef0::GetFlagEF0() {
  return field_ef0;
}
