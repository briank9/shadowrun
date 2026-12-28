// STATUS: MATCH
// DOES: [AI] Adds a behaviour to the AI and also remembers it at offset 0x324 when it is of a certain class.
// NAME: sr::srAI::AddState
// FUNCTION: 00771320
int g_val;
struct Sub {
    bool Check(int v);
};
struct Arg {
    int pad[2];
    Sub* sub;
};
struct srAI {
    unsigned char pad[0x324];
    Arg* f324;
    void Base(Arg* a);
    void vf6B(Arg* a);
};
void srAI::vf6B(Arg* a) {
    if (a->sub->Check(g_val)) {
        f324 = a;
    }
    Base(a);
}
