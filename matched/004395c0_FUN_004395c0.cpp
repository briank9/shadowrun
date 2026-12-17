// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall ImpFree_004395c0(void* p);
// FUNCTION: 004395c0
void __stdcall Take_004395c0(void** dst, void** src) {
  if (dst) {
    void* s = *src;
    *dst = s;
    if (s) ImpFree_004395c0((char*)s - 4);
  }
}
