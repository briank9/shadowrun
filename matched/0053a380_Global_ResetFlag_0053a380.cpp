// STATUS: MATCH
// DOES: [App] Sets the render target manager (0x1279898) to zero; used by ElementalLibrary_AddUser.
extern int DAT_01279898;

// FUNCTION: 0053a380
void Global_ClearFlag5c(void) {
    DAT_01279898 = 0;
}
