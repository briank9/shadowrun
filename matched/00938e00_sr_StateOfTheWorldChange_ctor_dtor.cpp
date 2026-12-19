// STATUS: 87.1% exact 31/31B instruction match; only extern g_sotw_next_id reloc differs from 0x195a208
// FLAGS: /O2 /Gy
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
    vptr = (void*)0xf5f50c;
    flag_4 = 0;
    g_sotw_next_id = id + 1;
}
