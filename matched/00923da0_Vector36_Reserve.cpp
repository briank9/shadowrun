// STATUS: MATCH
// DOES: [HUD] Gives an empty array room for a number of item entries of the buy screen.
// NAME: BuyItem_ArrayBuy
void* __stdcall Mem_AllocBytes_91f7d0(unsigned n, void* hint);
__declspec(noreturn) void __cdecl Std_LengthError_91ed20();

struct Elem56 { char b[0x38]; };
struct Vector56 {
  int pad_0;
  Elem56* begin;  // +4
  Elem56* end;    // +8
  Elem56* cap;    // +0xc
  bool Reserve(unsigned n);
};

// FUNCTION: 00923da0
bool Vector56::Reserve(unsigned n) {
  begin = 0;
  end = 0;
  cap = 0;
  if (n == 0) {
    return false;
  }
  if (n > 0x4924924) {
    Std_LengthError_91ed20();
  }
  Elem56* p = (Elem56*)Mem_AllocBytes_91f7d0(n, 0);
  begin = p;
  end = p;
  cap = p + n;
  return true;
}
