// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 4 of the object to zero; virtual function 7 of Adept::Network.
namespace Adept {
struct Network {
  char field_4;
  virtual void vf06();
  virtual void vf07();
};

// FUNCTION: 004cd900
void Network::vf07() {
  field_4 = 0;
}
}
