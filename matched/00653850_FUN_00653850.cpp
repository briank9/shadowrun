// STATUS: MATCH
// DOES: [Containers] Puts an object back into a pool: clears its flag at offset 0 and lowers the number of used ones.
struct Pool19 {
  int count;
  void* items[];
  void Push(char* out);
};
// FUNCTION: 00653850
void Pool19::Push(char* out) {
  *out = 0;
  count = count - 1;
  items[count] = out;
}
