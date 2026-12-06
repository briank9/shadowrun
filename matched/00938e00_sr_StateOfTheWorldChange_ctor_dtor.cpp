// STATUS: 41.9% best (base holds id/flag; the original's vtable store is literal 0xf5f50c and it reuses ecx for the counter)
extern int g_sotw_next_id;
struct SOTWData {
    char flag_0;
    int id_4;
    SOTWData() { id_4 = g_sotw_next_id; }
};
struct StateOfTheWorldChange : SOTWData {
    virtual void vf00();
    StateOfTheWorldChange();
};
// FUNCTION: 00938e00
StateOfTheWorldChange::StateOfTheWorldChange() {
    flag_0 = 0;
    g_sotw_next_id = g_sotw_next_id + 1;
}
