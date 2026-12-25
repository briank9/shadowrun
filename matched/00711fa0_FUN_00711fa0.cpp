// STATUS: MATCH (automatch: twin of 00985a90)
// DOES: [Menus] Returns the byte at offset 0xb5 of the object.
// TnT::LspUploadManager::vf10
struct S_00985a90 { char vf10(); };
// FUNCTION: 00711fa0
char S_00985a90::vf10() { return *((char*)this + 0xb5); }
