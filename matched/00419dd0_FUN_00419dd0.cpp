// STATUS: MATCH
// DOES: [Containers] Runs the copy constructor of an object at a given address, unless the address is null.
struct T {
  void M(int a);
};
// FUNCTION: 00419dd0
void FUN_00419dd0(T* p, int x) {
  if (p) p->M(x);
}
