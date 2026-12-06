// STATUS: MATCH
// FLAGS: /O1 /Gy
extern void (*DAT_019886fc)(void);

// FUNCTION: 00b98c52
void Wrap_CallOptionalHook(void)
{
    if (DAT_019886fc != 0) {
        DAT_019886fc();
    }
}
