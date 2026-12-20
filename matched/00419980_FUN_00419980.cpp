// STATUS: 93.3% (from twin 00859d70)
// FUNCTION: 00419980
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void* __cdecl Mem_AllocBytes_419980(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_419980();
struct Vector12 {
  int pad_0; char* begin; char* end; char* cap;
  bool Reserve(unsigned n);
};
bool Vector12::Reserve(unsigned n) {
  begin = 0; end = 0; cap = 0;
  if (n == 0) return false;
  if (n > 0x15555555) Std_LengthError_419980();
  char* p = (char*)Mem_AllocBytes_419980(n, 0);
  begin = p; end = p; cap = p + n * 0xc;
  return true;
}
