// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Tree_EnumerateChildrenRecursive (00b83e1d) with the first argument, 255 and the second argument; used by Ctl_ActivateCurrentItem and 1 more function.
// Stdcall with two args: forwards (arg1, 0xff, arg2) to the stdcall recursive child enumerator.
void __stdcall Tree_EnumerateChildrenRecursive(int node, int flag, int arg);

// FUNCTION: 00b84861
void __stdcall Tree_EnumerateAllChildren(int node, int arg) {
  Tree_EnumerateChildrenRecursive(node, 0xff, arg);
}
