// STATUS: 9.4% catch(...) funclet of a parent function (uses the parent frame via ebp-0x14); no standalone source can reproduce it
// DOES: [Core] Error handler of another function: frees the memory block it had allocated and throws the error on.
// FUNCTION: 00449b2e
void __stdcall Mem_FreeOrRelease(int p, void* q);
extern void* g_catch_ptr;
extern int g_catch_local;

void Catch_All_00449b2e() {
  try {
    Mem_FreeOrRelease(g_catch_local, g_catch_ptr);
  } catch (...) {
    throw;
  }
}
