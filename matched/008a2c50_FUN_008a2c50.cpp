// STATUS: MATCH
// DOES: [Player] Sorts all 16-byte equipment entries of the list.
void __cdecl Helper8a2c50(void* b, void* e, int n);
struct Rng8a2c50 {
  char pad0[4];
  char* begin;
  char* end;
  void Run();
};

// FUNCTION: 008a2c50
void Rng8a2c50::Run() {
  Helper8a2c50(begin, end, (int)(end - begin) >> 4);
}
