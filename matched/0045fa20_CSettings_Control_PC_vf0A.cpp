// STATUS: MATCH
// DOES: [Menus] Keyboard and mouse settings: stores the new state of one of five check boxes; the rest goes to the base class.
struct Screen {
    char pad0[0x180];
    unsigned id180; unsigned id184; unsigned id188; unsigned id18c;
    int pad190[2];
    unsigned id198;
    char pad19c[0x1e4 - 0x19c];
    bool b1e4; bool b1e5; bool b1e6; bool b1e7; bool b1e8;
    int Base(unsigned a, int* b, int* c);
    int vf0A(unsigned a, int* b, int* c);
};
// FUNCTION: 0045fa20 ?vf0A@Screen@@QAEHIPAH0@Z
int Screen::vf0A(unsigned a, int* b, int* c) {
    if (a == id180) { b1e4 = *b != 0; *c = 1; return 0; }
    if (a == id184) { b1e5 = *b != 0; *c = 1; return 0; }
    if (a == id188) { b1e6 = *b != 0; *c = 1; return 0; }
    if (a == id18c) { b1e7 = *b != 0; *c = 1; return 0; }
    if (a == id198) { b1e8 = *b != 0; *c = 1; return 0; }
    if (*c != 0) return 0;
    return Base(a, b, c);
}
