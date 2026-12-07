// STATUS: MATCH
struct Shared {
  void Release();
};

struct Holder {
  Shared* owned;
  void FreeOwnedIfNonzero();
};

// FUNCTION: 009af380
void Holder::FreeOwnedIfNonzero() {
  if (owned != 0) {
    owned->Release();
    owned = 0;
  }
}
