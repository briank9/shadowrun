// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d34a0
// STATUS: MATCH
// DOES: [Audio] Sets the counter to zero and chooses the function that converts the sample format.
// NAME: Wwise::ConvertNode_Start

struct Sub {
    int pad[3];
    void Rebuild();
};

struct Obj {
    unsigned char pad[0xc];
    Sub sub;
    int count;
    void ResetCountAndRebuild() {
        count = 0;
        sub.Rebuild();
    }
};

void (Obj::*g_keep)() = &Obj::ResetCountAndRebuild;
