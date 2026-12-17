// STATUS: MATCH (automatch: twin of 0063d930)
struct Wrap_Target {
    void ListContainsByFind();
};
struct Wrap_Mid {
    char pad_0[8];
    Wrap_Target* target_8;
};
struct Wrap_Outer {
    char pad_0[0xe28];
    Wrap_Mid* mid_e28;
    void FUN_00641a20();
};
// FUNCTION: 00641a20
void Wrap_Outer::FUN_00641a20() {
    mid_e28->target_8->ListContainsByFind();
}
