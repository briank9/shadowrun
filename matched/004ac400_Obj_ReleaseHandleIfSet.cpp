// STATUS: MATCH flags /Od /arch:SSE2 (units.py: compilation-unit flags)
// DOES: [Animation] Frees the memory a pointer refers to, unless it is null.
// FLAGS: /Od /arch:SSE2
// FUNCTION: 004ac400
void __cdecl Mem_Free(void* p);
struct Obj {
  void* h;
  void ReleaseHandleIfSet();
};
void Obj::ReleaseHandleIfSet() {
  if (h) {
    void* x = h;
    Mem_Free(x);
  }
}
