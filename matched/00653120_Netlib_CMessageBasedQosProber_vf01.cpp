// STATUS: MATCH
namespace Netlib {
struct CMessageBasedQosProber {
  char pad_4[0x74];
  int field_78;
  virtual bool vf01();
};
}
// FUNCTION: 00653120
bool Netlib::CMessageBasedQosProber::vf01()
{
  return (bool)(field_78 != 0);
}
