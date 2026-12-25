// STATUS: MATCH
// DOES: [Core] Returns bit 1 of the first 32-bit value of the object.
// FUNCTION: 005e8be0
struct Obj005e8be0 {
  unsigned v;
  unsigned Bit1() const;
};

unsigned Obj005e8be0::Bit1() const
{
  return (v >> 1) & 1;
}
