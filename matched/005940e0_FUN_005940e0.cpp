// STATUS: MATCH
// DOES: [Core] Returns whether the first byte of the object is not zero.
struct Obj5940e0 { bool NonZero() const; };
// FUNCTION: 005940e0
bool Obj5940e0::NonZero() const
{
  return *(const unsigned char*)this != 0;
}
