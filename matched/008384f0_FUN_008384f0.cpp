// STATUS: MATCH
struct Item3 {
  int v0;
  int Diff4(Item3* o);
};

// FUNCTION: 008384f0
int Item3::Diff4(Item3* o) {
  return (v0 - o->v0) / 12;
}
