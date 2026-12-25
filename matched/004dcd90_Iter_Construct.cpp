// STATUS: MATCH
// DOES: [Core] Creates an empty record with a reference to an object, taken from the number at offset 4 of the given one.
// FUNCTION: 004dcd90
struct Iter {
  void* a;
  void* b;
  void* c;
  Iter* Construct(int param_1);
};
Iter* Iter::Construct(int param_1)
{
  a = 0;
  b = 0;
  c = 0;
  if (param_1 != 0) {
    b = *(void**)(param_1 + 4);
  } else {
    b = 0;
  }
  return this;
}
