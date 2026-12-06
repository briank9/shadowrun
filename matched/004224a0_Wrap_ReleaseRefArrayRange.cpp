// STATUS: 29.6% register order of the arg loads differs (original loads a into edx first, ours pushes via eax)
// Thiscall wrapper (2 stack args, ret 8): calls the cdecl ReleaseRefArrayRange(a, b, this, b) with the
// wrapper's own this pointer as the third argument; the caller cleans 16 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct RefArrayOwner {
  void ReleaseRefArrayRange(int a, int b);
};

void ReleaseRefArrayRange(int a, int b, RefArrayOwner* self, int c);

// FUNCTION: 004224a0
void RefArrayOwner::ReleaseRefArrayRange(int a, int b) {
  ::ReleaseRefArrayRange(a, b, this, b);
}
