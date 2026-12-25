// STATUS: MATCH
// DOES: [Network] Returns whether a list of users has the given one.
struct Map6417 {
  char pad[0x60];
  int* FindP(int* a, int key);
  bool Has(int p);
};
// FUNCTION: 0065ba50
bool Map6417::Has(int p) {
  int* r = FindP(&p, p);
  return (char*)(*(void**)r) != (char*)this + 0x60;
}
