// STATUS: MATCH (*out = m_f8)
// FUNCTION: 0x00ac7030
struct hkMultiThreadedSimulation {
  char pad[0xf8];
  int m_f8;
  void vf10(int* out);
};
void hkMultiThreadedSimulation::vf10(int* out) {
  *out = m_f8;
}
