// STATUS: MATCH
namespace Netlib {
struct CMessageBasedQosManager {
  char pad_4[0x36dc];
  bool field_36e0;
  virtual void vf07();
};
}
// FUNCTION: 00653400
void Netlib::CMessageBasedQosManager::vf07()
{
  field_36e0 = true;
}
