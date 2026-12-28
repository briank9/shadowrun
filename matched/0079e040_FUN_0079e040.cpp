// STATUS: MATCH
// FUNCTION: 0079e040
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets the memory of an empty growing array of 20-byte records.
// NAME: Record20Vector_Buy_0079e040
void* __cdecl Mem_AllocBytes_79d3e0(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_79d2e0();
struct Vector20 {
  int pad_0; char* begin; char* end; char* cap;
  bool Reserve(unsigned n);
};
bool Vector20::Reserve(unsigned n) {
  begin = 0; end = 0; cap = 0;
  if (n == 0) return false;
  if (n > 0xccccccc) Std_LengthError_79d2e0();
  char* p = (char*)Mem_AllocBytes_79d3e0(n, 0);
  begin = p; end = p; cap = p + n * 0x14;
  return true;
}
