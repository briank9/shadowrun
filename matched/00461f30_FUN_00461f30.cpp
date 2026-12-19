// STATUS: PARTIAL
// FLAGS: /O1 /Gy /EHsc /GS-
void* __cdecl Mem_AllocBytes(unsigned n, int hint);
void __cdecl Std_LengthError();
struct Vector40 {
  int pad_0;
  char* begin;
  char* end;
  char* cap;
  bool Reserve(unsigned n);
};
// FUNCTION: 00461f30
bool Vector40::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x6666666) {
    Std_LengthError();
  }
  char* p = (char*)Mem_AllocBytes(n, 0);
  begin = p;
  end = p;
  cap = p + n * 0x28;
  return true;
}
