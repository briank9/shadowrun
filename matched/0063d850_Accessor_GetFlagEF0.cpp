// STATUS: MATCH
// DOES: [Network] Returns the byte at offset 0xef0 of the object; used by Netlib_UpdateBandwidthTests.
struct Obj_ef0 {
  char pad_0[0xef0];
  unsigned char field_ef0;
  unsigned char GetFlagEF0();
};

// FUNCTION: 0063d850
unsigned char Obj_ef0::GetFlagEF0() {
  return field_ef0;
}
