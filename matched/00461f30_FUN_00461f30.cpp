// STATUS: MATCH
// FUNCTION: 00461f30
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void* __cdecl Mem_AllocBytes_460370(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_460020();
struct Vector20 {
  int pad_0; char* begin; char* end; char* cap;
  bool Reserve(unsigned n);
};
bool Vector20::Reserve(unsigned n) {
  begin = 0; end = 0; cap = 0;
  if (n == 0) return false;
  if (n > 0x6666666) Std_LengthError_460020();
  char* p = (char*)Mem_AllocBytes_460370(n, 0);
  begin = p; end = p; cap = p + n * 0x28;
  return true;
}
