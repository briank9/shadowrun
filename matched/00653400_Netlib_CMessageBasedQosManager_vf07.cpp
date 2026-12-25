// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0x36e0 of the object to 1; virtual function 7 of Netlib::CMessageBasedQosManager and 1 more class.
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
