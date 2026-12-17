// STATUS: MATCH (automatch: twin of 006b4080)
// FUN_0049b170: copies a dword from the source record (+4) into *this, then InterlockedIncrement on its +0xc field.
// Null source: *this = 0. Returns this.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

struct Holder {
  int value;
  Holder* FUN_0049b170(int* src);
};

// FUNCTION: 0049b170
Holder* Holder::FUN_0049b170(int* src) {
  if (src != 0) {
    long volatile* p = (long volatile*)(src + 3);
    value = src[1];
    InterlockedIncrement(p);
    return this;
  }
  value = 0;
  return this;
}
