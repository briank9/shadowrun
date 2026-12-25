// STATUS: MATCH
// DOES: [Core] Returns whether a 64-bit value is zero.
struct Pair512180 { unsigned int lo; unsigned int hi; bool IsZero() const; };
// FUNCTION: 00512180
bool Pair512180::IsZero() const
{
  return *(unsigned __int64*)this == 0;
}
