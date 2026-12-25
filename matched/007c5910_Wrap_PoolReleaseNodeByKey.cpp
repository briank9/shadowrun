// STATUS: MATCH
// DOES: [Player] Takes an object out of the list at offset 0x694.
// FUNCTION: 007c5910
struct Sub {
  void Pool_ReleaseNodeByKey();
};

struct Outer {
  char pad_0[0x694];
  Sub field_694;
  void Wrap_PoolReleaseNodeByKey();
};

void Outer::Wrap_PoolReleaseNodeByKey() {
  field_694.Pool_ReleaseNodeByKey();
}
