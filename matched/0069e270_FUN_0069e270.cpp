// STATUS: MATCH
// DOES: [Network] Returns bit 1 of the 32-bit value at offset 0xb28 of the object.
struct S69e {
  char pad_0[0xb28];
  unsigned int f_b28;
  unsigned int FUN_0069e270();
};

// FUNCTION: 0069e270
unsigned int S69e::FUN_0069e270()
{
  return (f_b28 >> 1) & 1;
}
