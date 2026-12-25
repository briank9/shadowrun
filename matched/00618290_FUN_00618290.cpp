// STATUS: MATCH
// DOES: [Physics] Adds 1 to the 32-bit value at offset 0xc of the object and returns the new value.
// FUNCTION: 00618290
struct Obj00618290 {
  char pad0[0xc];
  int count;
  int Bump();
};

int Obj00618290::Bump()
{
  return ++count;
}
