// STATUS: MATCH
// DOES: [UI] Returns the entry of the usual font, or 0.
// NAME: XuiFonts_GetDefault
extern unsigned int DAT_0198851c;
unsigned int __stdcall Sync_LockedCallWrapper(unsigned int);
// FUNCTION: 00b7f8fd
unsigned int Global_LockedQueryIfSet(void) {
    unsigned int r = 0;
    if (DAT_0198851c != 0) {
        r = Sync_LockedCallWrapper(DAT_0198851c);
    }
    return r;
}
