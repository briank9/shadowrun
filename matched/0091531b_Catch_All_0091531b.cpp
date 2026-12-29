// STATUS: 24.3% catch(...) funclet of a parent function (loop over 0x44-stride entries via the parent frame, end pointer in a parameter slot, then rethrow); the standalone form cannot reproduce the parent frame
// DOES: [Core] Error handler of another function: destroys the 68 byte elements it had already built and throws the error on.
// FUNCTION: 0091531b
struct Owner3 {
  void Entry_Destroy(void* e);
};

void Catch_All_0091531b(Owner3* o, char* b, char* e) {
  try {
    throw 0;
  } catch (...) {
    for (char* p = b; p != e; p = p + 0x44) {
      o->Entry_Destroy(p);
    }
    throw;
  }
}
