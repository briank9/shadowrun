// STATUS: MATCH
// DOES: [Audio] If the value at +0x00 of the object is not zero, calls Wwise::ContinuationList_Release (009a9b10) on the value at +0x00 and clears +0x00.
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
