// STATUS: MATCH (__declspec(noreturn) Std_LengthError + __cdecl Mem_AllocBytes(n,0) + 20B elem, 75/75B)
// DOES: [Core] Makes sure that a list has room for a number of 20-byte records.
// NAME: Array20_Reserve_00673310
void* __cdecl Mem_AllocBytes_672870(unsigned n, int zero);
__declspec(noreturn) void __cdecl Std_LengthError_672460();
struct Vector20 {
  int pad_0;
  char* begin;
  char* end;
  char* cap;
  bool Reserve(unsigned n);
};
// FUNCTION: 00673310
bool Vector20::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0xccccccc) {
    Std_LengthError_672460();
  }
  char* p = (char*)Mem_AllocBytes_672870(n, 0);
  begin = p;
  end = p;
  cap = p + n * 20;
  return true;
}
