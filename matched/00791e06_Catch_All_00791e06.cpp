// STATUS: 24.3% catch(...) funclet of a parent function (loop over 0x10-stride entries via the parent frame, then rethrow); the standalone form cannot reproduce the parent frame
// FUNCTION: 00791e06
struct Owner {
  void Vec_ClearAndFree(void* e);
};

void Catch_All_00791e06(Owner* o, char* b, char* e) {
  try {
    throw 0;
  } catch (...) {
    for (char* p = b; p != e; p = p + 0x10) {
      o->Vec_ClearAndFree(p);
    }
    throw;
  }
}
