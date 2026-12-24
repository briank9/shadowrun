// STATUS: MATCH
// DOES: [Magic] Takes the essence cost of a magic from the character.
// NAME: sr::Magic::SpendEssence
struct Target {
    struct Table {
        void* pad[0x2c0 / 4];
        void (__thiscall *Apply)(Target*, float, int, int);
    } *volatile vt;
};
struct Flags {
    char pad[0x10];
    int first;
    char pad2[0x64];
    int second;
};
struct TargetRef { Target* Get(); };
struct FlagsRef { Flags* Get(); };
struct Object {
    char pad[0x1c];
    FlagsRef flags;
    char pad2[0x1b];
    TargetRef target;
    void ApplyXorFlags(Target*, Flags*);
};

// FUNCTION: 0087d8a0
void Object::ApplyXorFlags(Target* t, Flags* f) {
    if (!t) t = target.Get();
    if (!f) f = flags.Get();
    int a = f->first;
    int b = f->second;
    int mask = (~a & b) | (~b & a);
    t->vt->Apply(t, float(mask), 0, 1);
}
