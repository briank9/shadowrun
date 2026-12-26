// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] If the first argument is zero, returns 0; otherwise calls Dispatch_ByIndex4Way (00b82c76) with the same arguments and returns its result; used by Obj_HandleMessageWithTls.
// Stdcall with four args: returns 0 when the first arg is null, otherwise tail-forwards all four args to Dispatch_ByIndex4Way.
int __stdcall Dispatch_ByIndex4Way(int a, int b, int c, int d);

// FUNCTION: 00b830aa
int __stdcall Dispatch_ByIndexIfNonNull(int a, int b, int c, int d) {
  if (a == 0) return 0;
  return Dispatch_ByIndex4Way(a, b, c, d);
}
