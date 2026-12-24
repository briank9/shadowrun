// STATUS: MATCH
// DOES: [Core] Gets the memory of an empty growing array of path points.
// NAME: PathPointVector_Buy_005d49f0
// Vector36_Reserve: allocates n records of 0x24 bytes (length check first), sets begin/end/cap
void* __stdcall Mem_AllocBytes_5d4630(unsigned n);
void __cdecl Std_LengthError_5d3ed0();

struct Vector36 {
  int pad_0;
  char* begin;  // +4
  char* end;    // +8
  char* cap;    // +0xc
  bool Reserve(unsigned n);
};

// FUNCTION: 005d49f0
bool Vector36::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x71c71c7) {
    Std_LengthError_5d3ed0();
  }
  char* p = (char*)Mem_AllocBytes_5d4630(n);
  begin = p;
  end = p;
  cap = p + n * 0x24;
  return true;
}
