// STATUS: 96.3% partial (COMPILER 1310; was 32.1% with VS2005)
// COMPILER: 1310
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
