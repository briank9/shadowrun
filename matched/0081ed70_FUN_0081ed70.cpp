// STATUS: MATCH
// DOES: [Core] Gets memory for a new list of 56-byte records.
// NAME: Vector56_Buy_0081ed70
// FUNCTION: 0081ed70
__declspec(noreturn) void __cdecl Std_LengthError_81ce50();
struct E56 { int a[14]; };
E56* __cdecl Alloc56_81cf70(unsigned n, const void* hint);
struct Vec28 {
  int pad_0;
  E56* begin;
  E56* end;
  E56* cap;
  bool Reserve(unsigned n);
};
bool Vec28::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x4924924) {
    Std_LengthError_81ce50();
  }
  E56* p = Alloc56_81cf70(n, begin);
  begin = p;
  end = p;
  cap = p + n;
  return true;
}
