// STATUS: MATCH
namespace Netlib {
struct GameDataPipe {
  int field_0;
  int field_04;
  bool field_08;
  int field_0c;
  void vf08();
};
}

// FUNCTION: 0066a710
void Netlib::GameDataPipe::vf08() {
  field_04 = 0;
  field_0c = 0;
  field_08 = false;
}
