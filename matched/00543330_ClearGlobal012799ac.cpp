// STATUS: MATCH
// DOES: [Lights] Clears the pointer to the light manager of the drawing library.
extern int DAT_012799ac;

// FUNCTION: 00543330
void Global_ClearFlag5c(void) {
    DAT_012799ac = 0;
}
