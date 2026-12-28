// STATUS: MATCH
// DOES: [AI] Cancels the path search and both path requests of an AI character and sets its movement state to 0.
// NAME: gaia::AIMovement::Reset
// FUNCTION: 005eff40
struct Col1 { void Reset(); };
struct Col2 { void Reset(); };
struct Obj {
    int field0;
    unsigned char pad[0x70];
    Col2* c74;
    Col2* c78;
    Col1* c7c;
    void ResetCollections();
};
void Obj::ResetCollections() {
    c7c->Reset();
    c74->Reset();
    c78->Reset();
    field0 = 0;
}
