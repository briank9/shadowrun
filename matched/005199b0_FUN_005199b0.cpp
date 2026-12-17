// STATUS: MATCH (automatch: twin of 006b4080)
// FUN_005199b0: copies a dword from the source record (+4) into *this, then InterlockedIncrement on its +0xc field.
// Null source: *this = 0. Returns this.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

struct Holder {
  int value;
  Holder* FUN_005199b0(int* src);
};

// FUNCTION: 005199b0
Holder* Holder::FUN_005199b0(int* src) {
  if (src != 0) {
    long volatile* p = (long volatile*)(src + 3);
    value = src[1];
    InterlockedIncrement(p);
    return this;
  }
  value = 0;
  return this;
}
