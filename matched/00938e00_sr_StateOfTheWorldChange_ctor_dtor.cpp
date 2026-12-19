// STATUS: 61.3%
extern int g_sotw_next_id;
struct SOTWData {
    char flag_0;
    int id_4;
    SOTWData() { int n = g_sotw_next_id; id_4 = n; g_sotw_next_id = n + 1; }
};
struct StateOfTheWorldChange : SOTWData {
    virtual void vf00();
    StateOfTheWorldChange();
};
// FUNCTION: 00938e00
StateOfTheWorldChange::StateOfTheWorldChange() {
    flag_0 = 0;
}
