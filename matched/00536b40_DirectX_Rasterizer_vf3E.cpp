// STATUS: 32.1% callee is stdcall via vtable slot 0 with obj from field_0; original calls through edx while ours uses ecx; ecx=this in original
extern char g_f27eb8;
extern "C" void* __stdcall DestroyPool(void* p);

namespace DirectX {
struct Rasterizer {
    void* field_0;
    void* field_4;
    void* vf3E(bool flag);
};
}

// FUNCTION: 00536b40
namespace DirectX {
void* Rasterizer::vf3E(bool flag) {
    if (flag) {
        void* obj = field_0;
        if (!((char (__stdcall *)(int))((*(void***)obj)[0]))(0)) {
            return &g_f27eb8;
        }
    }
    void* p = field_4;
    if (p == 0) {
        return 0;
    }
    return DestroyPool(p);
}
}
