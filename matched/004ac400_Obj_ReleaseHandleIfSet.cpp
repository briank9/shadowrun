// STATUS: 9.8% original has a push ebp frame with this saved in a local and the handle re-read; plain /O2 folds it away
// FLAGS: /O1 /Oy- /Gy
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
