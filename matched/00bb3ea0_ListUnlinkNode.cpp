// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb3ea0
void __stdcall ListUnlinkNode(int* n) {
  *(int*)n[1] = n[0];
  *(int*)(n[0] + 4) = n[1];
}
