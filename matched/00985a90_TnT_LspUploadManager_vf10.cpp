// STATUS: MATCH (autostub)
// DOES: [Core] Returns the byte at offset 0xb5 of the object; virtual function 16 of TnT::UploadManagerBase and 1 more class.
// TnT::LspUploadManager::vf10
struct S_00985a90 { char vf10(); };
// FUNCTION: 00985a90
char S_00985a90::vf10() { return *((char*)this + 0xb5); }
