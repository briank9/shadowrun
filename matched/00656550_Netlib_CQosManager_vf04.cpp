// STATUS: MATCH (autostub)
// DOES: [Network] Returns the 32-bit value at offset 0x2730 of the object; virtual function 4 of Netlib::CQosManager.
// Netlib::CQosManager::vf04
struct S_00656550 { int vf04(); };
// FUNCTION: 00656550
int S_00656550::vf04() { return *(int*)((char*)this + 0x2730); }
