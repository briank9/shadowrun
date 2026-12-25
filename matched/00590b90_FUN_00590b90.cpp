// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 4.
struct Obj590b90 { char pad_0[4]; unsigned int f4; unsigned int Get4x() const; };
// FUNCTION: 00590b90
unsigned int Obj590b90::Get4x() const
{
  return f4 * 4;
}
