// STATUS: MATCH
// NAME: Netlib::StopReplicationRequestMessage::StopReplicationRequestMessage_Fill
// DOES: [Network] Creates a message that asks to stop sharing data, with a yes/no value.
extern int g_153dcb8;
extern int g_vt_f3469c;

struct Ev40b {
  int vp;
  int g4;
  int a8;
  int zc;
  unsigned char b10;
  __declspec(noinline) Ev40b& Init(unsigned char b, int a);
};

// FUNCTION: 00659930
__declspec(noinline) Ev40b& Ev40b::Init(unsigned char b, int a)
{
  g4 = g_153dcb8;
  a8 = a;
  zc = 0;
  vp = (int)&g_vt_f3469c;
  b10 = b;
  return *this;
}
