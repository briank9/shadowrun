// STATUS: MATCH
// DOES: [UI] Returns bit 0 of the value in the global 01988b94; used by Obj_IsValidForUse.
// Global_GetFlagBit0: returns bit 0 of a global dword flag word.
extern unsigned int g_flags_1988b94;

// FUNCTION: 00ba42de
unsigned int __cdecl Global_GetFlagBit0() {
  return g_flags_1988b94 & 1;
}
