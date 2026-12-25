// STATUS: MATCH
// DOES: [Shared] Sets the object manager (0x1279074) to zero.
extern int DAT_01279074;

// FUNCTION: 004eaa80
void Global_ClearFlag5c(void) {
    DAT_01279074 = 0;
}
