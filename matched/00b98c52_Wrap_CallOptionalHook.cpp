// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the value in the global 019886fc is not zero, calls the function stored in the global 019886fc; used by Timer_PollPeriodicCallbacks.
extern void (*DAT_019886fc)(void);

// FUNCTION: 00b98c52
void Wrap_CallOptionalHook(void)
{
    if (DAT_019886fc != 0) {
        DAT_019886fc();
    }
}
