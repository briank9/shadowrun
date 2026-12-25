// STATUS: MATCH
// DOES: [Animation] Creates the two poses of a rig: a copy of the given one and an empty one of the same size.
void* CreateChannelData(void* heap);
struct S2 { void Both(int a); };
struct PB { void Assign(void* o); };
struct Holder {
    char pad_0[0x40];
    S2* p40;
    PB* p44;
    void Init(int a);
};

// FUNCTION: 0047c3c0
void Holder::Init(int a)
{
    p40 = (S2*)CreateChannelData((void*)4);
    p40->Both(a);
    p44 = (PB*)CreateChannelData((void*)4);
    p44->Assign(p40);
}
