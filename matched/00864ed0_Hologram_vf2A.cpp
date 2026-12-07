// STATUS: MATCH
struct AntiMagicTech { virtual void vf2A(int a); };
struct HoloHandles { int x; unsigned ResolvePtr(); };
struct Hologram : AntiMagicTech {
    char pad_4[0x24];
    HoloHandles handles;
    unsigned char flag;
    void SetFlagFromHandle(unsigned h);
    void vf2A(int a);
};

// FUNCTION: 00864ed0
void Hologram::vf2A(int a)
{
    if (flag != 0) {
        unsigned h = handles.ResolvePtr();
        SetFlagFromHandle(h);
        AntiMagicTech::vf2A(a);
    }
}
