// STATUS: MATCH (automatch: twin of 00985aa0)
// DOES: [AI] Returns the byte at offset 0xaf of the object.
// TnT::LspUploadManager::vf0F
struct S_00985aa0 { char vf0F(); };
// FUNCTION: 005ce9b0
char S_00985aa0::vf0F() { return *((char*)this + 0xaf); }
