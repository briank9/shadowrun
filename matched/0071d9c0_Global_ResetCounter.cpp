// STATUS: MATCH
// DOES: [Shared] Sets the object manager (0x1279074) to zero.
extern int DAT_01279074;

// FUNCTION: 0071d9c0
void Global_ClearFlag5c(void) {
    DAT_01279074 = 0;
}
