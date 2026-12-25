// STATUS: MATCH (autostub)
// DOES: [Core] Always returns the error code 0x80004005 (failed).
// Stub_ReturnENotImpl
// FUNCTION: 00407ab0
int __stdcall Stub_ReturnENotImpl(int, int, int) { return -2147467259; }
