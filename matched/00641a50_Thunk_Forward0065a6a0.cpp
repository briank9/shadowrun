// STATUS: MATCH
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
    void Wrap_Call_0065bc70();
};
// FUNCTION: 00641a50
void Wrap_Outer::Wrap_Call_0065bc70() {
    mid_e28->target_8->ListContainsByFind();
}
