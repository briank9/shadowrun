// STATUS: MATCH (automatch: twin of 004cd8f0)
// DOES: [Shared] Sets the byte at offset 4 of the object to 1.
namespace Adept {
struct Network {
  char field_4;
  virtual void vf06();
  virtual void vf07();
};

// FUNCTION: 0066a420
void Network::vf06() {
  field_4 = 1;
}
}
