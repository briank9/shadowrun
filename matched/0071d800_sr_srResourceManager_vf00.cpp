// STATUS: 90.2% only the 4 bytes of the absolute global address (mov eax,[0x1276684]) differ; the rest is byte-identical, the global address cannot be made literal
extern void* g_01276684;
void __cdecl Wrap_CtorCallReturnArg(int a, void* g, unsigned int tag);

namespace sr {
struct srResourceManager {
    int vf00(int a);
};
}

// FUNCTION: 0071d800
int sr::srResourceManager::vf00(int a) {
    volatile int z = 0;
    Wrap_CtorCallReturnArg(a, g_01276684, 0xf4644c);
    return a;
}
