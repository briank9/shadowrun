// STATUS: MATCH
// DOES: [Core] Destroys the two global clocks of the game and clears the pointers to them.
// FLAGS: /O2 /Gy

struct Obj {
    virtual ~Obj();
};

extern Obj* g_126deec;
extern Obj* g_126dee8;

// FUNCTION: 00671b10
void Global_ReleasePair_126deec() {
    if (g_126deec) {
        delete g_126deec;
    }
    g_126deec = 0;
    if (g_126dee8) {
        delete g_126dee8;
    }
    g_126dee8 = 0;
}
