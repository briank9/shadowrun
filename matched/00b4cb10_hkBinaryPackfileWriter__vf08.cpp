// FUNCTION: 0x00b4cb10
// STATUS: MATCH (100.0%)
struct HashSet {
  void Insert(int a, int b);
};
struct hkBinaryPackfileWriter {
  char pad[0x90];
  HashSet m_map;
  int Resolve(int b);
  void vf08(int a, int b);
};
void hkBinaryPackfileWriter::vf08(int a, int b) {
  m_map.Insert(a, Resolve(b));
}
