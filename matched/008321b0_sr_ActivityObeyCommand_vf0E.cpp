// STATUS: MATCH
// NAME: sr::ActivityObeyCommand::Start
// DOES: [AI] Starts the order: lets the character do the activity with the number at offset 0x10; virtual function 14 of sr::ActivityObeyCommand.
struct Engine {
    int SetParamsAndEnable(int a, int b, int c, float d, float e);
};
struct Obj {
    char pad_0[0x1d8];
    Engine* eng;
};
struct ActivityObeyCommand {
    char pad_0[0x10];
    int v10;
    void vf0E(Obj* o, int unused);
};

// FUNCTION: 008321b0
void ActivityObeyCommand::vf0E(Obj* o, int unused) {
    o->eng->SetParamsAndEnable(-1, v10, 0, 1.0f, 1.0f);
}
