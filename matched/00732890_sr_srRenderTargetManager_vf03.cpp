// STATUS: MATCH
// DOES: [Rendering] Passes a render target number on to a more general function of the manager, with an option that depends on a setting.
// NAME: sr::srRenderTargetManager::ApplyWithDefaultOption
namespace sr {
struct RTSub {
    char pad_0[0xa4];
    int field_a4;
};

struct srRenderTargetManager {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Apply(int a, int b, int c);
    char pad_4[4];
    RTSub* sub_8;
    void vf03(int p);
};
}

// FUNCTION: 00732890
void sr::srRenderTargetManager::vf03(int p)
{
    if (sub_8->field_a4 != 0) {
        Apply(p, 1, 0);
        return;
    }
    Apply(p, 0, 0);
    return;
}
