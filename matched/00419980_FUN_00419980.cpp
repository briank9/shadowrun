// STATUS: PARTIAL
// FLAGS: /O2 /Os /Gy /EHsc /GS-
void* __cdecl Mem_AllocBytes(unsigned n, int hint);
void __cdecl Std_LengthError();
struct Vector24 {
  int pad_0;
  char* begin;
  char* end;
  char* cap;
  bool Reserve(unsigned n);
};
// FUNCTION: 00419980
bool Vector24::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0xaaaaaaa) {
    Std_LengthError();
  }
  char* p = (char*)Mem_AllocBytes(n, 0);
  begin = p;
  end = p;
  cap = p + n * 0x18;
  return true;
}
