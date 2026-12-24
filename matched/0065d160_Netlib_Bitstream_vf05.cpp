// STATUS: MATCH
// DOES: [Network] Starts reading a message.
// NAME: Netlib::Bitstream::BeginRead
namespace Netlib {
struct Bitstream {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  int mode;
  unsigned char* data;
  char pad_C[8];
  unsigned position;
  unsigned length;
  char pad_1C[0x15];
  unsigned char overflow;
  bool flag;
  void vf05();
};

// FUNCTION: 0065d160
void Bitstream::vf05() {
  mode = 2;
  position = 0;
  v02();
  overflow |= length - position < 1;
  if (!overflow) {
    flag = (data[position >> 3] & (1 << (position & 7))) != 0;
    ++position;
  }
}
}
