// STATUS: MATCH
void __stdcall Flags_SetBitForObject(int obj, int bit, int a, int b);

// FUNCTION: 00982500
void __stdcall Wrap_SetBitForObjectA(int obj) {
  Flags_SetBitForObject(obj, 1, 0, 0);
}
