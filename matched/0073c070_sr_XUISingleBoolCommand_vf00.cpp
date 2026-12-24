// STATUS: MATCH
// DOES: [Menus] Carries out a menu command with an on or off value: resets part of the video settings or sends a request about the running match.
// NAME: sr::XUISingleBoolCommand::Execute
struct Gl { void F786a90(int v); char pad_0[0x1c6]; char b1c6; };
struct Gl2 { void F6f5480(int v); };
extern Gl* g_1277b7c;
extern Gl2* g_1942c14;

struct XUISingleBoolCommand {
    int vptr;
    int type;
    char pad_8[4];
    unsigned char val;
    void vf00();
};

// FUNCTION: 0073c070
void XUISingleBoolCommand::vf00() {
    if (type != 3) {
        if (type == 0x24) {
            Gl2* g = g_1942c14;
            g->F6f5480(val);
        }
        return;
    }
    Gl* g = g_1277b7c;
    g->F786a90(val);
    g->b1c6 = 1;
}
