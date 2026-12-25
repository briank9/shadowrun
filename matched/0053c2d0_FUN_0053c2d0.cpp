// STATUS: MATCH (automatch: twin of 0048a6c0)
// DOES: [Core] Sets the global 32-bit value at 0x12799a4 to zero.
extern int DAT_012799a4;

// FUNCTION: 0053c2d0
void Global_ClearFlag5c(void) {
    DAT_012799a4 = 0;
}
