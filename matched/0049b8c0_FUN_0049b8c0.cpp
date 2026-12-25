// STATUS: MATCH
// DOES: [Core] Returns whether the 32-bit value at offset 4 of the object equals the 32-bit value at offset 4 of the object behind the pointer at offset 0.
struct Inner49b8c0 { char pad_0[4]; void* v; };
struct Outer49b8c0 { Inner49b8c0* a; void* b; bool Same() const; };
// FUNCTION: 0049b8c0
bool Outer49b8c0::Same() const
{
  return b == a->v;
}
