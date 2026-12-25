// STATUS: MATCH
// DOES: [Core] Lets go of a shared Windows COM text and clears the pointer to it.
struct Shared {
  void Release();
};

struct Holder {
  Shared* owned;
  void FreeOwnedIfNonzero();
};

// FUNCTION: 00673f90
void Holder::FreeOwnedIfNonzero() {
  if (owned != 0) {
    owned->Release();
    owned = 0;
  }
}
