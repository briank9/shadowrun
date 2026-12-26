// STATUS: MATCH
// DOES: [Rendering] Gets a level of a volume texture, reads its description and lets it go.
// NAME: VolumeTexture_GetLevelDesc
// FUNCTION: 00bcf650
typedef void (__stdcall *FA)(void* self, int a, void** out);
typedef void (__stdcall *FB)(void* self, int a);
typedef void (__stdcall *FC)(void* self);
void F(void* a1, int a2, int a3) {
    FA fa = (FA)((*(void***)a1)[18]);
    fa(a1, a2, &a1);
    FB fb = (FB)((*(void***)a1)[8]);
    fb(a1, a3);
    FC fc = (FC)((*(void***)a1)[2]);
    fc(a1);
}
