// STATUS: MATCH
struct Inner49b8c0 { char pad_0[4]; void* v; };
struct Outer49b8c0 { Inner49b8c0* a; void* b; bool Same() const; };
// FUNCTION: 0049b8c0
bool Outer49b8c0::Same() const
{
  return b == a->v;
}
