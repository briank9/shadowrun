// STATUS: MATCH
// NAME: sr::StateOfTheWorldChange::StateOfTheWorldChange
// DOES: [Network] Creates a change of the match state: gives it the next number of the counter at 0x195a208 and clears the flag at offset 4.
// FLAGS: /O2 /Gy
extern char g_00f5f50c[];
extern int g_sotw_next_id;
struct StateOfTheWorldChange {
    void* vptr;
    char flag_4;
    int id_8;
    StateOfTheWorldChange();
};

// FUNCTION: 00938e00
StateOfTheWorldChange::StateOfTheWorldChange() {
    int id = g_sotw_next_id;
    id_8 = id;
    vptr = (void*)g_00f5f50c;
    flag_4 = 0;
    g_sotw_next_id = id + 1;
}
