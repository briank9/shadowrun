// STATUS: MATCH (autostub)
// DOES: [Core] Returns the byte at offset 0xaf of the object; virtual function 15 of TnT::UploadManagerBase and 1 more class.
// TnT::LspUploadManager::vf0F
struct S_00985aa0 { char vf0F(); };
// FUNCTION: 00985aa0
char S_00985aa0::vf0F() { return *((char*)this + 0xaf); }
