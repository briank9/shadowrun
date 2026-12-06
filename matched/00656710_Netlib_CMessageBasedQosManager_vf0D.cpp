// STATUS: MATCH
// FUNCTION: 00656710
namespace Netlib {
struct CMessageBasedQosManager {
  char pad_0[0x36dc];
  void* field_36dc;
  bool vf0D();
};
}

bool Netlib::CMessageBasedQosManager::vf0D() {
  if (field_36dc != 0) return true;
  return false;
}
