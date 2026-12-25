// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0x15fd of the object to zero; virtual function 25 of PCNetwork::PartyConnection.
namespace PCNetwork {
struct PartyConnection {
  char pad_0[0x15fd];
  unsigned char field_15fd;
  void vf19();
};
}

// FUNCTION: 0068cf60
void PCNetwork::PartyConnection::vf19() {
  this->field_15fd = 0;
}
