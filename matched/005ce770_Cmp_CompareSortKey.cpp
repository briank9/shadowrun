// STATUS: MATCH
struct SortKey {
  char pad_0[0x458];
  float f458;
  float f45c;
  char pad_460[0x50];
  int key4b0;
  bool CompareSortKey(const SortKey* other);
};

// FUNCTION: 005ce770
bool SortKey::CompareSortKey(const SortKey* other) {
  int a = key4b0;
  int b = other->key4b0;
  if (a > b) return true;
  if (a < b) return false;
  if (f45c < other->f458) return true;
  return false;
}
