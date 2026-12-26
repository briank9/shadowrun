// STATUS: MATCH (*out = m_f8)
// DOES: [Physics] Writes the value at +0xf8 of the object to the place given by the argument; virtual function 10 of hkMultiThreadedSimulation.
// NAME: hkMultiThreadedSimulation_Value_Write
// FUNCTION: 0x00ac7030
struct hkMultiThreadedSimulation {
  char pad[0xf8];
  int m_f8;
  void vf10(int* out);
};
void hkMultiThreadedSimulation::vf10(int* out) {
  *out = m_f8;
}
