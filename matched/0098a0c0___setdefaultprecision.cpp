// STATUS: MATCH
// DOES: [Core] Sets the precision of the floating-point unit to 53 bits; reports an error to the C library when that fails.
// FLAGS: /O1 /Gy
int __cdecl _controlfp_s(unsigned int* cur, unsigned int newval, unsigned int mask);
void __cdecl _invoke_watson(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned int);

// FUNCTION: 0098a0c0
void __setdefaultprecision(void)
{
  unsigned int z = 0;
  int r = _controlfp_s((unsigned int*)z, 0x10000, 0x30000);
  if (r != 0) {
    _invoke_watson((const wchar_t*)z, (const wchar_t*)z, (const wchar_t*)z, z, z);
  }
}
