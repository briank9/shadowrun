// STATUS: MATCH
struct Item3 {
  int v0;
  int Diff3(Item3* o);
};

// FUNCTION: 00838190
int Item3::Diff3(Item3* o) {
  return (v0 - o->v0) / 12;
}
