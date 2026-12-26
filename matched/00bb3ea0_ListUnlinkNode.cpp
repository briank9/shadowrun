// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Takes an entry out of a list of the font engine.
// NAME: FontList_Unlink
// FUNCTION: 00bb3ea0
void __stdcall ListUnlinkNode(int* n) {
  *(int*)n[1] = n[0];
  *(int*)(n[0] + 4) = n[1];
}
