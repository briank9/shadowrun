// STATUS: MATCH
// DOES: [Menus] Handles the menu message with code 0x802 with a function of the object; ignores all others.
// CXUIBaseSpinnerArrow::vf01: thiscall-style virtual with one stack arg (msg). If msg->type (+4) == 0x802 it tail-calls
// Obj_ForwardRecordViaHandle with the same argument; otherwise returns 0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SpinnerMsg {
  int pad_0;
  int type;
};

int __stdcall Obj_ForwardRecordViaHandle(SpinnerMsg* msg);

struct CXUIBaseSpinnerArrow {
  virtual int vf01(SpinnerMsg* msg);
};

// FUNCTION: 0040bad0
int CXUIBaseSpinnerArrow::vf01(SpinnerMsg* msg) {
  if (msg->type == 0x802) {
    return Obj_ForwardRecordViaHandle(msg);
  }
  return 0;
}
