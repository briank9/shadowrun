// STATUS: MATCH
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
