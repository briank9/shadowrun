// STATUS: MATCH
// DOES: [Network] Sets the values at offsets 4 and 0 of the object to zero; used by Netlib::NetworkManager::ClosePorts.
// FUNCTION: 0065f4b0
struct Class {
  unsigned char field_0;
  int field_4;
  void Class_ResetEmpty();
};

void Class::Class_ResetEmpty() {
  field_4 = 0;
  field_0 = 0;
}
