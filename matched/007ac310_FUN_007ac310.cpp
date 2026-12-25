// STATUS: MATCH
// DOES: [Core] Stores a vector at the current place of a ring list and moves on to the next place.
struct Vec3 { float x, y, z; };
struct Ring {
  Vec3* data;
  unsigned int cap;
  char pad_8[8];
  unsigned int idx;
  // FUNCTION: 007ac310
  void __thiscall Push(float x, float y, float z);
};
void Ring::Push(float x, float y, float z) {
  unsigned int i = idx;
  Vec3* d = &data[i];
  d->x = x;
  d->y = y;
  d->z = z;
  unsigned int n = i + 1;
  idx = (n != cap) ? n : 0;
}
