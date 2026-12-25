// STATUS: MATCH
// DOES: [Network] Writes the internet address of a machine into a message.
struct Obj {
  void A(char* p);   // 0x65cc60
  void B(char* p);   // 0x63ae60
  void C(char* p);   // 0x62f710
  void D(char* p);   // 0x62f790
  void ResetSubobjects(char* p);
};
// FUNCTION: 0063b120
void Obj::ResetSubobjects(char* p) {
  A(p + 0x89);
  B(p + 0x8a);
  C(p + 0xb4);
  D(p + 0xb0);
}
