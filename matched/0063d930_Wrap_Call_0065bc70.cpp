// STATUS: MATCH
// DOES: [Network] Passes one argument to a function of the client list of the connection behind the pointer at offset 0xe28.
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
// FUNCTION: 0063d930
void Wrap_Outer::Wrap_Call_0065bc70() {
    mid_e28->target_8->ListContainsByFind();
}
