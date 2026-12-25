// STATUS: MATCH (literal_addr_to_extern, Gemini helper)
// DOES: [Files] Returns the name of the folder with the resources: the shared text at 0x1276684 followed by "resources\"; virtual function 0 of sr::srResourceManager.
// FUNCTION: 0071d800
extern void* g_01276684;
extern char g_tag_f4644c[];
void __cdecl Wrap_CtorCallReturnArg(int a, void* g, void* tag);
namespace sr { struct srResourceManager { int vf00(int a); }; }
int sr::srResourceManager::vf00(int a) {
    volatile int z = 0;
    Wrap_CtorCallReturnArg(a, g_01276684, g_tag_f4644c);
    return a;
}
