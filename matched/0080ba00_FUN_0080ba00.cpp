// STATUS: MATCH
// NOTE: volatile here only steers the order of loads and stores; not proven to be in the original.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates a new bot behaviour "close in on the target".
// NAME: sr::Bot_Close::Create
extern int g_0080ba00_arg;
struct State {
    char pad_4[0x20];
    int field_24;
    char pad_28[4];
    float field_2c;
    char pad_30[4];
    int field_34;
    char pad_38[8];
    State(int a) throw();     // 0x5b7f20
    virtual void v0();
};
struct Obj0080ba00 : State {
    float field_40;
    float field_44;
    float field_48;
    bool field_4c;
    float field_50;
    __forceinline Obj0080ba00() : State(g_0080ba00_arg) {
        *(volatile float*)&field_48 = -999999.0f;
        field_4c = false;
        *(volatile float*)&field_2c = 2000.0f;
        field_44 = 8.0f;
        field_40 = 0.5f;
        field_24 = 1;
        field_34 = 1;
        field_50 = -999.0f;
    }
    virtual void v0();
};
void* __cdecl operator new(unsigned int size, int tag) throw();   // 0x46dc70
// FUNCTION: 0080ba00
Obj0080ba00* Obj0080ba00_Create(int tag) {
    return new (tag) Obj0080ba00();
}
