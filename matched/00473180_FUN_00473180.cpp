// STATUS: MATCH
// NAME: LogChannel_SetLevel
// DOES: [Debug] Sets the level of a log channel; texts below it are not written.
struct Node_00473180 {
  char pad[0x6c];
  int f6c;
};
Node_00473180* Make_00472eb0(int a);

// FUNCTION: 00473180
void FUN_00473180(int a, int b) {
  Node_00473180* n = Make_00472eb0(a);
  n->f6c = b;
}
