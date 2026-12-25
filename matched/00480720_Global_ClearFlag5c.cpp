// STATUS: MATCH
// DOES: [Core] Sets the global 32-bit value at 0x1268e5c to zero; used by ObjectSystem_Init.
extern int DAT_01268e5c;

// FUNCTION: 0x00480720
void Global_ClearFlag5c(void) {
    DAT_01268e5c = 0;
}
