// STATUS: MATCH
// FLAGS: /O1 /Gy
// Stdcall with two args: forwards (arg1, 0xff, arg2) to the stdcall recursive child enumerator.
void __stdcall Tree_EnumerateChildrenRecursive(int node, int flag, int arg);

// FUNCTION: 00b84861
void __stdcall Tree_EnumerateAllChildren(int node, int arg) {
  Tree_EnumerateChildrenRecursive(node, 0xff, arg);
}
