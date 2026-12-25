// STATUS: MATCH
// NAME: Netlib::HiveState::~HiveState
// DOES: [Network] Destroys an object of the class Netlib::HiveState.
extern void* vt_0xf37044;

struct HiveState {
  void* vftable;
  void ctor_dtor();
};

// FUNCTION: 00659100
void HiveState::ctor_dtor() {
  vftable = (void*)&vt_0xf37044;
}
