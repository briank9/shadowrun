// STATUS: MATCH
// DOES: [Rendering] Lets go of the picture of the screen.
// NAME: Elemental::RenderTargetManager::ReleaseBackBuffer
typedef void (__thiscall *VFn1)(void*, int);
extern void* g_renderdevice_0127967c;

namespace Elemental {
struct RenderTargetHolder {
    char pad_0[4];
    int obj_4;
};

struct RenderTargetManager {
    char pad_0[8];
    RenderTargetHolder* array_08;
    int vf01();
};
}

// FUNCTION: 0053a500
int Elemental::RenderTargetManager::vf01() {
    if (array_08->obj_4 != 0) {
        ((VFn1)(*(void***)g_renderdevice_0127967c)[0x160 / 4])(g_renderdevice_0127967c, array_08->obj_4);
        array_08->obj_4 = 0;
    }
    return 0;
}
