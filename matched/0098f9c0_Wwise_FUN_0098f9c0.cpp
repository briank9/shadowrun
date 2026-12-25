// STATUS: MATCH (automatch: twin of 009853b0)
// DOES: [Shared] Returns the 32-bit value at offset 0xa8 of the object.
// TnT::LspUploadManager::vf0A
struct S_009853b0 { int vf0A(); };
// FUNCTION: 0098f9c0
int S_009853b0::vf0A() { return *(int*)((char*)this + 0xa8); }
