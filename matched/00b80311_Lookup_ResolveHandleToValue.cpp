// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the data a menu object holds for a class, given its handle; 0 when it is not of that class.
// NAME: XuiObjectFromHandleOfClass
int __stdcall FUN_00b75b31(int a, int b);
int __stdcall Resource_GetByHandle(int h, int* out);

// FUNCTION: 00b80311
int __stdcall Lookup_ResolveHandleToValue(int a, int b) {
  if (a != 0 && b != 0) {
    int h = FUN_00b75b31(a, b);
    if (h != 0) {
      b = 0;
      int r = Resource_GetByHandle(h, &b);
      if (r >= 0) {
        return b;
      }
    }
  }
  return 0;
}
