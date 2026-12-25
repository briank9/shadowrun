// STATUS: MATCH
// DOES: [Text] Copies a pointer to shared data to a given address, unless that is null, and counts one more user of the data (thread safe).
// stdcall(dst, src): if dst, *dst = *src and free the old string header (v-4) when non-null.
// FUNCTION: 0091fa00
extern "C" __declspec(dllimport) void __stdcall Free0091fa00(void*);
void __stdcall F_0091fa00(void** d, void** s) {
  if (d) {
    void* v = *s;
    *d = v;
    if (v) Free0091fa00((char*)v - 4);
  }
}
