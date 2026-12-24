// STATUS: MATCH
// DOES: [Network] Writes the head of a packet, with room for the time of sending.
// NAME: Netlib::Packet::WriteHeader
extern int dword_1540210, dword_1540218;

namespace Netlib {
struct Packet {
  int mode;
  char pad08[12];
  int pos;
  char pad18[0x30];
  int field48[2];
  int pos50, pos54;
  char pad58[0x124];
  bool active;

  void sub_65d480(int*);
  void sub_65d440(int*);
  void sub_62f0d0(int*);
  void sub_62ecf0(int*);
  void sub_65cd60();
  virtual void vf00();
  virtual void vf01();
};

// FUNCTION: 00663890
void Packet::vf01() {
  if (active) {
    if (mode == 2)
      sub_65d480(&dword_1540210);
    else
      sub_65d440(&dword_1540210);
  }
  pos54 = pos;
  if (mode == 2)
    sub_62f0d0(&dword_1540218);
  else
    sub_62ecf0(&dword_1540218);
  pos50 = pos;
  int* field = field48;
  if (mode == 2)
    sub_62f0d0(field);
  else
    sub_62ecf0(field);
  sub_65cd60();
}
}
