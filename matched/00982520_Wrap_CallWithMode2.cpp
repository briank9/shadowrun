// STATUS: MATCH
void __stdcall Flags_SetBitForObject(int obj, int bit, int a, int b);

// FUNCTION: 00982520
void __stdcall Wrap_CallWithMode2(int obj) {
  Flags_SetBitForObject(obj, 2, 0, 0);
}
