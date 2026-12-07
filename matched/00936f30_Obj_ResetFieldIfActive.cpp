// STATUS: 0%
// FUNCTION: 00936f30
extern int g_DAT_01279030;
struct Ev { void PostIfValid(); };
struct Sub { int Lookup(); };
struct Obj {
    char pad_0[0xec];
    int field_ec;
    void ResetFieldIfActive();
};

void Obj::ResetFieldIfActive()
{
    if (g_DAT_01279030 != 0) {
        int r = ((Sub*)&field_ec)->Lookup();
        if (r != 0) {
            ((Ev*)r)->PostIfValid();
            field_ec = 0;
        }
    }
}
