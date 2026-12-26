// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the range of a progress bar.
// NAME: XuiProgressBarGetRange
struct Entry {
  void Get_Field8And12Out(int* a, int* b);
};
extern unsigned g_019886b0;
Entry* __stdcall Lookup_ResolveHandleToValue(unsigned h, unsigned k);

// FUNCTION: 00b81bc1
unsigned long __stdcall Class_InitWithLookupPairChecked(unsigned h, int* a, int* b) {
  if (a == 0 || b == 0) {
    return 0x80070057;
  }
  Entry* e = Lookup_ResolveHandleToValue(h, g_019886b0);
  if (e == 0) {
    return 0x80300016;
  }
  e->Get_Field8And12Out(a, b);
  return 0;
}
