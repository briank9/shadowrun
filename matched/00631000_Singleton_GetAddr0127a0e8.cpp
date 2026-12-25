// STATUS: MATCH
// DOES: [Network] Returns the address of a global variable (0x127a0e8); used by DyconetConnection::HandleJoinRequest and Session_ConfigureNetState.
extern char g_DAT_0127a0e8;

// FUNCTION: 00631000
char* Singleton_GetAddr0127a0e8() {
  return &g_DAT_0127a0e8;
}
