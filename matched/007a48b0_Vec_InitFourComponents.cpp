// STATUS: MATCH
// DOES: [Lights] Reads the light probes of a map from a file: the cells of the tree, the points, the light values and the places of the probes.
// NAME: LightProbeTree_Read
// FUNCTION: 007a48b0
extern void __cdecl Init0(void* dst, const void* src);
extern void __cdecl Init1(void* dst, const void* src);
extern void __cdecl Init2(void* dst, const void* src);
extern void __cdecl Init3(void* dst, const void* src);
struct Src {
    double f0;
    double f8;
    double f10;
    double f18;
};
void* __cdecl InitFour(void* dst, const Src* src) {
    Init0(dst, &src->f0);
    Init1(dst, &src->f8);
    Init2(dst, &src->f10);
    Init3(dst, &src->f18);
    return dst;
}
