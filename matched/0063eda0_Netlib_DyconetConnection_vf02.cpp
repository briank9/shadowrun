// STATUS: MATCH
namespace Netlib {
struct DyconetConnection {
  char pad_4[0x74];
  int field_78;
  virtual void vf02();
};
}
// FUNCTION: 0063eda0
void Netlib::DyconetConnection::vf02()
{
  field_78 = 0x16;
}
