// STATUS: MATCH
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
