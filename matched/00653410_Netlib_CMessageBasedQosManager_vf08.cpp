// STATUS: MATCH
// DOES: [Network] Ends all connection tests and clears the flag at offset 0x36e0; virtual function 8 of Netlib::CMessageBasedQosManager and 1 more class.
// Netlib::CMessageBasedQosManager::vf08: calls virtual slot 9 (+0x24), then clears the bool at +0x36e0.
struct CMessageBasedQosManager {
  virtual void vslot0();
  virtual void vslot1();
  virtual void vslot2();
  virtual void vslot3();
  virtual void vslot4();
  virtual void vslot5();
  virtual void vslot6();
  virtual void vslot7();
  virtual void vslot8();
  virtual void vslot9();
  char pad_4[0x36e0 - 4];
  bool field_36e0;
  void vf08();
};

// FUNCTION: 00653410
void CMessageBasedQosManager::vf08() {
  vslot9();
  field_36e0 = false;
}
