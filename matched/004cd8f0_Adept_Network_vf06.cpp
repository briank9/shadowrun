// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 4 of the object to 1.
namespace Adept {
struct Network {
  char field_4;
  virtual void vf06();
  virtual void vf07();
};

// FUNCTION: 004cd8f0
void Network::vf06() {
  field_4 = 1;
}
}
