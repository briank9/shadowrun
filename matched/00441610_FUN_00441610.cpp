// STATUS: MATCH
// Thiscall: push the dword at [this] and tail-call a stdcall 1-arg routine (DestroyPool-like); call + ret.
// FUNCTION: 00441610
long __stdcall DestroyPoolStub(long code);

struct PoolOwner {
  long code;
  void Destroy();
};

void PoolOwner::Destroy() {
  DestroyPoolStub(code);
}
