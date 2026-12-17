// STATUS: MATCH
struct Inner4de520 { char pad_0[4]; void* v; };
struct Outer4de520 { Inner4de520* a; void* b; bool Same() const; };
// FUNCTION: 004de520
bool Outer4de520::Same() const
{
  return b == a->v;
}
