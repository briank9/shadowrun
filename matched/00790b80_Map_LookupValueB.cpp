// STATUS: 74.5% branch layout: original jumps to the return-value block with jne and places the return-0 block first; our layouts put return-0 last
// Map_LookupValueB: looks up a byte key in a map at this+0x420 via LowerBoundPair, returns the value at node+0x10
// (0 when the bound is past the end or the first node is empty).
// FLAGS: /O2 /Gy
struct Map {
  void* LowerBoundPair(void* out, unsigned char* key);
};

struct Owner {
  char pad_0[0x420];
  Map map;
  unsigned int LookupValueB(unsigned char key);
};

// FUNCTION: 00790b80
unsigned int Owner::LookupValueB(unsigned char key) {
  int out[3];
  int* piVar1 = (int*)map.LowerBoundPair(out, &key);
  if (*piVar1 != 0) {
    if (piVar1[1] != *(int*)(*piVar1 + 4)) {
      return *(unsigned int*)(piVar1[1] + 0x10);
    }
  }
  return 0;
}
