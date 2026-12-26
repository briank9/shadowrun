// STATUS: MATCH (four 0.0f stores and -1.0f without SSE2)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Clears +0x2c, +0x28, +0x24 and +0x20 of the object and sets +0x18 to -1; virtual function 08 of hkPredGskfAgent and 2 more classes.
// NAME: Obj_ClearValues_00a95270
// FUNCTION: 0x00a95270
struct hkPredGskfAgent {
  char pad[0x18];
  float m_18;
  int pad1c;
  float m_20;
  float m_24;
  float m_28;
  float m_2c;
  void vf08(int unused);
};
void hkPredGskfAgent::vf08(int) {
  m_2c = 0.0f;
  m_28 = 0.0f;
  m_24 = 0.0f;
  m_20 = 0.0f;
  m_18 = -1.0f;
}
