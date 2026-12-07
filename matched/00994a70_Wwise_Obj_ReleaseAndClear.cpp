// STATUS: MATCH
struct Shared {
  void Release();
};

struct Holder {
  Shared* owned;
  void FreeOwnedIfNonzero();
};

// FUNCTION: 00994a70
void Holder::FreeOwnedIfNonzero() {
  if (owned != 0) {
    owned->Release();
    owned = 0;
  }
}
