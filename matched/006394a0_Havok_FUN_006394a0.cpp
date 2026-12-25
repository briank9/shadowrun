// STATUS: MATCH
// DOES: [Network] Returns whether a value for the given user property waits to be sent to LIVE.
struct Map6394 {
  char pad[0x60];
  int* FindP(int* a, int key);
  bool Has(int p);
};
// FUNCTION: 006394a0
bool Map6394::Has(int p) {
  int* r = FindP(&p, p);
  return (char*)(*(void**)r) != (char*)this + 0x60;
}
