// STATUS: MATCH
// DOES: [AI] Moves the global step number of the AI (0x1279de8) on by one; begins again at 0 after 14.
// FUNCTION: 005ce580
extern int DAT_01279de8;

void Ring_AdvanceIndex15(void)
{
    int v = DAT_01279de8 + 1;
    DAT_01279de8 = v;
    if (v >= 15) {
        DAT_01279de8 = 0;
    }
}
