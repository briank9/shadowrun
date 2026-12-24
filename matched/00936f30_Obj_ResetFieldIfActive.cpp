// STATUS: MATCH
// DOES: [Audio] Stops the lasting warning sound of the health bar.
// NAME: sr::HUDHealth::StopWarningSound
// FUNCTION: 00936f30
extern int g_ResetFieldActiveFlag;

struct AudioNode {
    void PostEventIfValid();
};

struct LookupTable {
    int v;
    AudioNode* LookupValueById();
};

struct Obj {
    char pad_0[0xec];
    LookupTable t;
    void Obj_ResetFieldIfActive();
};

void Obj::Obj_ResetFieldIfActive()
{
    if (g_ResetFieldActiveFlag != 0) {
        AudioNode* n = t.LookupValueById();
        if (n != 0) {
            n->PostEventIfValid();
            t.v = 0;
        }
    }
}
