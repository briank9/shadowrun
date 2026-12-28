// STATUS: MATCH
// FUNCTION: 008a5a40
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Gets the memory of an empty growing array of 20-byte records.
// NAME: Record20Vector_Buy_008a5a40
void* __cdecl Mem_AllocBytes_8a4380(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_8a3530();
struct Vector20 {
  int pad_0; char* begin; char* end; char* cap;
  bool Reserve(unsigned n);
};
bool Vector20::Reserve(unsigned n) {
  begin = 0; end = 0; cap = 0;
  if (n == 0) return false;
  if (n > 0xccccccc) Std_LengthError_8a3530();
  char* p = (char*)Mem_AllocBytes_8a4380(n, 0);
  begin = p; end = p; cap = p + n * 0x14;
  return true;
}
