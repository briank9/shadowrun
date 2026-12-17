// STATUS: MATCH
// FUNCTION: 00713ce0
struct Ctx5322 {
    char pad_0[0xc];
    unsigned mode;
    char pad_10[4];
    int kind;
};
extern Ctx5322* g_ctx5322;

bool Ready5322() {
    Ctx5322* c = g_ctx5322;
    if (c && c->kind == 9) {
        unsigned m = c->mode;
        if (m < 3 && m != 2) return true;
    }
    return false;
}
