// STATUS: MATCH (autostub)
// DOES: [Network] Returns the 32-bit value at offset 0x36d8 of the object; virtual function 4 of Netlib::CMessageBasedQosManager and 1 more class.
// Netlib::CMessageBasedQosManager::vf04
struct S_00656720 { int vf04(); };
// FUNCTION: 00656720
int S_00656720::vf04() { return *(int*)((char*)this + 0x36d8); }
