// STATUS: MATCH
// NAME: PCNetwork::TeamIdentifier::TeamIdentifier_Copy
// DOES: [Network] Copies the identifier of a team: its number at offset 0x44 and its text.
extern char g_vt_f0afd4[];
extern char g_vt_f3a780[];
struct Sub {
    int data[16];
};
struct Moniker {
    void* vt;
    Sub sub;
    int m44;
    Moniker(const Moniker* other);
};
// FUNCTION: 00680780
Moniker::Moniker(const Moniker* other) {
    const int* p = other ? &other->m44 : 0;
    m44 = *p;
    vt = g_vt_f0afd4;
    sub = other->sub;
    vt = g_vt_f3a780;
}
