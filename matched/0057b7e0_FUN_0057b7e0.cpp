// STATUS: MATCH (automatch: twin of 006b4080)
// DOES: [Core] Stores a reference to an object at offset 0: the number at offset 4 of the given object, or zero when there is none; also counts the users of the object up (thread safe).
// FUN_0057b7e0: copies a dword from the source record (+4) into *this, then InterlockedIncrement on its +0xc field.
// Null source: *this = 0. Returns this.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

struct Holder {
  int value;
  Holder* FUN_0057b7e0(int* src);
};

// FUNCTION: 0057b7e0
Holder* Holder::FUN_0057b7e0(int* src) {
  if (src != 0) {
    long volatile* p = (long volatile*)(src + 3);
    value = src[1];
    InterlockedIncrement(p);
    return this;
  }
  value = 0;
  return this;
}
