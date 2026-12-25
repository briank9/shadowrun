// STATUS: MATCH
// DOES: [Player] Sets the flag at offset 0x218 and destroys the object with its virtual deleting destructor.
struct TestNode {
  char pad_0[0x218];
  unsigned char field_218;
  void vf07();
  void SetFlagAndNotify();
};

// FUNCTION: 0077bc40
void TestNode::SetFlagAndNotify() {
  field_218 = 1;
  vf07();
}
