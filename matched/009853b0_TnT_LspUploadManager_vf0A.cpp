// STATUS: MATCH (autostub)
// DOES: [Core] Returns the 32-bit value at offset 0xa8 of the object; virtual function 10 of TnT::UploadManagerBase and 1 more class.
// TnT::LspUploadManager::vf0A
struct S_009853b0 { int vf0A(); };
// FUNCTION: 009853b0
int S_009853b0::vf0A() { return *(int*)((char*)this + 0xa8); }
