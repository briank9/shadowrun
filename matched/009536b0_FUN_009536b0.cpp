// STATUS: MATCH twin of 008a5a40
// DOES: [Containers] Prepares an empty list for n entries of 20 bytes; returns false when n is zero and raises an error when n is too large.
// FUNCTION: 009536b0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
void* __cdecl Mem_AllocBytes_953080(unsigned n, const void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_952d60();
struct Vector20 {
  int pad_0; char* begin; char* end; char* cap;
  bool Reserve(unsigned n);
};
bool Vector20::Reserve(unsigned n) {
  begin = 0; end = 0; cap = 0;
  if (n == 0) return false;
  if (n > 0xccccccc) Std_LengthError_952d60();
  char* p = (char*)Mem_AllocBytes_953080(n, 0);
  begin = p; end = p; cap = p + n * 0x14;
  return true;
}
