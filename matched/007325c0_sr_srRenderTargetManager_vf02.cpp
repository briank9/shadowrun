// STATUS: MATCH
// DOES: [Rendering] Frees one render target, or all of them.
// NAME: sr::srRenderTargetManager::ReleaseTargets
namespace Elemental {
struct RenderTargetManager {
    char pad_0[0x30];
    void vf02(int a);
};
}

struct StubObj {
    void Stub_NoOp_2();
};
extern StubObj* g_01959e4c;

namespace sr {
struct srRenderTargetManager : public Elemental::RenderTargetManager {
    char field_30;
    void vf02(int a);
};
}

// FUNCTION: 007325c0
void sr::srRenderTargetManager::vf02(int a) {
    if (a == -1) {
        g_01959e4c->Stub_NoOp_2();
        field_30 = 0;
    }
    Elemental::RenderTargetManager::vf02(a);
}
