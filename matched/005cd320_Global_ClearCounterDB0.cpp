// STATUS: MATCH
// DOES: [AI] Sets the global 32-bit value at 0x1279db0 to zero; used by gaia::gaiaWorld::BeginAIStep.
extern int DAT_01279db0;

// FUNCTION: 005cd320
void Global_ClearFlag5c(void) {
    DAT_01279db0 = 0;
}
