// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 160-byte entries, whose pointer is at offset 8 of the object.
struct Obj404c70 { char pad_0[8]; int f8; int Calc(int i) const; };
// FUNCTION: 00404c70
int Obj404c70::Calc(int i) const
{
  return f8 + i * 160;
}
