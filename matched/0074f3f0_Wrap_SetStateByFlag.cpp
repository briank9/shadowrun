// STATUS: 10.0% original builds a 16-byte arg block with xorps/movq copies (a 16-byte struct arg, not an int64); struct-by-value variants did not match
void __cdecl State_SetByFlag(int a, int b, unsigned __int64 c);

// FUNCTION: 0074f3f0
void __stdcall Wrap_SetStateByFlag(int p) {
  unsigned __int64 c = 0;
  State_SetByFlag(p, 0, c);
}
