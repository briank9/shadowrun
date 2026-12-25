// STATUS: MATCH
// DOES: [Containers] Creates an entry of a linked list with its two links and a value.
// FLAGS: /O2 /Gy
void* __cdecl Alloc_49b4b0(unsigned int a, unsigned int b);

// FUNCTION: 0049b970
unsigned int* __stdcall Node_Create3Fields(unsigned int p1, unsigned int p2, unsigned int* p3) {
  unsigned int* p = (unsigned int*)Alloc_49b4b0(1, 0);
  if (p != 0) {
    p[0] = p1;
  }
  unsigned int* q = p + 1;
  if (q != 0) {
    q[0] = p2;
  }
  unsigned int* r = p + 2;
  if (r != 0) {
    r[0] = *p3;
  }
  return p;
}
