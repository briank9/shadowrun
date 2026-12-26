// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Forgets all game objects and frees both tables of the game objects.
// NAME: Wwise::RegistryMgr_Term
struct Sub1 { char pad[0x20]; void Term(); };
struct Sub2 { int pool; void Term(); };
struct S {
    int pad;
    Sub1 s1;
    Sub2 s2;
    void Pre();
    void fn();
};
// FUNCTION: 009a1ef0
void S::fn() {
    Pre();
    if (s2.pool != -1) {
        s2.Term();
        s2.pool = -1;
    }
    s1.Term();
}
