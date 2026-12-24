// STATUS: MATCH
// DOES: [Files] Closes a data file when its last user is done.
// NAME: Adept::FData::Close
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
struct Obj { virtual void Release(int del); };
struct Handle {
  char pad0[0xd];
  char owned;           // +0xd
  char pad1[0x20 - 0xe];
  Obj* obj;             // +0x20
  int z24;
  void* h;              // +0x28
  int pad2c;
  int refs;             // +0x30
  bool DecRefAndClose();
};
// FUNCTION: 0052dce0
bool Handle::DecRefAndClose() {
  if (--refs == 0) {
    if (owned) {
      void* hh = h;
      z24 = 0;
      CloseHandle(hh);
      h = 0;
      return true;
    }
    if (obj) obj->Release(1);
    obj = 0;
  }
  return true;
}