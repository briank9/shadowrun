// STATUS: MATCH
struct Pool {
  void DestroyPool(float a, int b);
};
struct Owner {
  char pad_0[0xa0];
  Pool pool;
  void Forward(float a, int b);
};
// FUNCTION: 005049e0
void Owner::Forward(float a, int b) {
  pool.DestroyPool(a, b);
}
