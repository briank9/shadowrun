// STATUS: MATCH
namespace PCNetwork {
struct GameConnection {
  char pad_0[0x1140];
  unsigned char field_1140;
  unsigned int vf07();
};
}

// FUNCTION: 0068acc0
unsigned int PCNetwork::GameConnection::vf07() {
  return this->field_1140;
}
