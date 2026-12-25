// STATUS: MATCH
// DOES: [Menus] Answers the menu message that asks for the value of a list entry from the table of the list of matches.
extern int g_tbl_11b6848[];

// FUNCTION: 0042ea90
int __stdcall Table_LoadEntryAndSetFlag(int* p1, int* p2) {
    p1[1] = g_tbl_11b6848[*p1 * 0x106];
    *p2 = 1;
    return 0;
}
