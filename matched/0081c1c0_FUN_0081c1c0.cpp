// STATUS: MATCH
// DOES: [Core] Gets memory for a new list of 28-byte records.
// NAME: Vector28_Buy_0081c1c0
// FUNCTION: 0081c1c0
__declspec(noreturn) void __cdecl Std_LengthError_81a110();
struct E28 { int a[7]; };
E28* __cdecl Alloc28_81a210(unsigned n, const void* hint);
struct Vec28 {
  int pad_0;
  E28* begin;
  E28* end;
  E28* cap;
  bool Reserve(unsigned n);
};
bool Vec28::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x9249249) {
    Std_LengthError_81a110();
  }
  E28* p = Alloc28_81a210(n, begin);
  begin = p;
  end = p;
  cap = p + n;
  return true;
}
