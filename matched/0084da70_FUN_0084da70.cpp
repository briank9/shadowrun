// STATUS: MATCH
// thiscall Assign(const Vec*): zero the 4th dword, copy x/y/z, return this.
struct Vec0084da70 {
  float x, y, z;
  int w;
  Vec0084da70* Assign(const Vec0084da70* s);
};

// FUNCTION: 0084da70
Vec0084da70* Vec0084da70::Assign(const Vec0084da70* s) {
  w = 0;
  x = s->x; y = s->y; z = s->z;
  return this;
}
