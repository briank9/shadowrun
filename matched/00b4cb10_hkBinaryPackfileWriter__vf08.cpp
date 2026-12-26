// FUNCTION: 0x00b4cb10
// STATUS: MATCH (100.0%)
// DOES: [Files] Sets the section in which a certain object is written.
// NAME: hkPackfileWriter_setSectionForObject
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
