// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x193da80 to zero; used by CXUISceneManager::SetWindowHook.
extern int DAT_0193da80;

// FUNCTION: 00672060
void Global_ClearFlag5c(void) {
    DAT_0193da80 = 0;
}
