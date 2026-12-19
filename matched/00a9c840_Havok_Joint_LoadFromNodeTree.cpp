// STATUS: 7.2% partial
// FUNCTION: 00a9c840
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>
extern int DAT_01161b40;
extern "C" {
    void __cdecl Xml_FindChildNode(void* out, void* node, const char* name);
    void __cdecl Vec2_Assign(void* dst, void* src);
    int __cdecl FUN_00a999b0();
    void __cdecl Symbol_LookupStringOffset(void* out, int a, int b, const char* name);
    void __cdecl Obj_CopyPairFromCall(void* out, void* src);
    float* __cdecl Array_ElementAddr16(void* arr, int idx);
}

void __cdecl Joint_LoadFromNodeTree(void* out, void* node) {
    int pair[2];
    Xml_FindChildNode(pair, node, "atoms");
    Vec2_Assign(out, pair);
    if (DAT_01161b40 == -1) DAT_01161b40 = FUN_00a999b0();
    int basis[2];
    Symbol_LookupStringOffset(basis, pair[0], pair[1], "basisA");
    int sub[2];
    Obj_CopyPairFromCall(sub, basis);
    Symbol_LookupStringOffset(basis, sub[0], sub[1], "perpToAxle1");
    float* p1 = Array_ElementAddr16(basis, 0);
    Symbol_LookupStringOffset(basis, sub[0], sub[1], "perpToAxle2");
    float* p2 = Array_ElementAddr16(basis, 0);
    Symbol_LookupStringOffset(basis, sub[0], sub[1], "pivot");
    float* piv = Array_ElementAddr16(basis, 0);
    float res[16];
    res[0] = p1[1]*p2[2] - p1[2]*p2[1];
    res[1] = p2[0]*p1[2] - p2[2]*p1[0];
    res[2] = p2[1]*p1[0] - p2[0]*p1[1];
    res[3] = 0.0f;
    for (int i = 0; i < 4; ++i) {
        res[4 + i] = p1[i];
        res[8 + i] = p2[i];
        res[12 + i] = piv[i];
    }
    Symbol_LookupStringOffset(basis, pair[0], pair[1], "basisB");
    Obj_CopyPairFromCall(sub, basis);
    Symbol_LookupStringOffset(basis, sub[0], sub[1], "axle");
    float* ax = Array_ElementAddr16(basis, 0);
    float v[4] = { ax[0], ax[1], ax[2], ax[3] };
    float axAbs = fabsf(v[0]), ayAbs = fabsf(v[1]), azAbs = fabsf(v[2]);
    int min1 = (axAbs <= ayAbs) ? 0 : 1;
    int min2 = (azAbs < (min1 ? ayAbs : axAbs)) ? (min1 ? 0 : 1) : 2;
    float o[4] = { 0, 0, 0, 0 };
    o[min1] = v[min2];
    o[min2] = -v[min1];
    float lenSq = o[0]*o[0] + o[1]*o[1] + o[2]*o[2];
    float inv = (lenSq == 0.0f) ? 0.0f : (1.0f / sqrtf(lenSq));
    o[0] *= inv; o[1] *= inv; o[2] *= inv;
    (void)res;
}
