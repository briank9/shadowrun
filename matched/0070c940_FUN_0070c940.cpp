// STATUS: MATCH (automatch: twin of 0048a6c0)
// DOES: [Core] Sets the global 32-bit value at 0x1941a1c to zero.
extern int DAT_01941a1c;

// FUNCTION: 0070c940
void Global_ClearFlag5c(void) {
    DAT_01941a1c = 0;
}
