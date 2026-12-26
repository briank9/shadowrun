// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b3dd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the effect of this bus, or of the main bus, off the list of things that follow a game parameter.
// NAME: Wwise::Bus_UnregisterEffectParam_009b3dd0

void __cdecl FuncRoot(int b, int c);
void __cdecl FuncNode(int id, int b, int c);

struct NodeObj {
    int pad[3];
    int id; // +0xc

    void Dispatch(int a, int b, int c);
};

extern NodeObj* g_root;

void NodeObj::Dispatch(int a, int b, int c) {
    if (this == g_root) {
        FuncRoot(b, c);
    } else {
        FuncNode(id, b, c);
    }
}
