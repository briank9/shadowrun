// STATUS: MATCH
// DOES: [Containers] Sets up an empty growable list with room for n entries of 24 bytes; returns false when n is 0.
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
  if (n > 0xaaaaaaa) Std_LengthError_419980();
  char* p = (char*)Mem_AllocBytes_419980(n, 0);
  begin = p; end = p; cap = p + n * 0x18;
  return true;
}
