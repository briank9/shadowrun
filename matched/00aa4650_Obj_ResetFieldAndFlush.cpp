// STATUS: MATCH
// FUNCTION: 0x00aa4650
struct ActionSub {
    void Sim_RebuildActionList();
};

struct Obj {
    char pad_0[0x78];
    ActionSub* sub78;
    int field7c;
    void ResetFieldAndFlush();
};

void Obj::ResetFieldAndFlush()
{
    field7c = 0;
    sub78->Sim_RebuildActionList();
}
