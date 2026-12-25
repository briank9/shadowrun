// STATUS: MATCH
// NAME: SourceSafe_Release
// DOES: [Files] Lets go of the SourceSafe object and clears the pointer to it.
struct Res_0048b140;
extern Res_0048b140* g_127669c;
// FUNCTION: 0048b140
void Release_0048b140(void)
{
    if (g_127669c) {
        typedef void (__stdcall *VF)(void*);
        VF f = (VF)(*(void***)g_127669c)[2];
        f(g_127669c);
        g_127669c = 0;
    }
}
