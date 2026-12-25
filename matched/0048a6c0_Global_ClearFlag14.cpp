// STATUS: MATCH
// DOES: [App] Sets the global 32-bit value at 0x1276514 to zero; used by EngineBasics_Release.
extern int DAT_01276514;

// FUNCTION: 0048a6c0
void Global_ClearFlag5c(void) {
    DAT_01276514 = 0;
}
