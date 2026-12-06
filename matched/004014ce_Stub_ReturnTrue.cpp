// STATUS: MATCH
// FUNCTION: 004014ce
int Stub_ReturnTrue_target(void);
int Stub_ReturnTrue(void) {
  return Stub_ReturnTrue_target();
}
