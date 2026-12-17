// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00bb6f8d
static __declspec(noinline) void UnlinkNodeStatic(int* n) {
  *(int*)n[1] = n[0];
  *(int*)(n[0] + 4) = n[1];
}
void UnlinkNodeCaller(int* n) {
  UnlinkNodeStatic(n);
}
