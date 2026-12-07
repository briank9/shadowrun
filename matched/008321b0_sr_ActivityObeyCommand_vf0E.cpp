// STATUS: MATCH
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
