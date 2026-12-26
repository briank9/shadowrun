// STATUS: pending
// FUNCTION: 00a562a0
// FLAGS: /O2 /Gy /EHsc /GS- /MD
// DOES: [Physics] Works out the box around a turned box and looks for the triangles in it.
// NAME: hkTriSampledHeightFieldBvTreeShape_queryObb
struct __declspec(align(16)) Local {
    char d[0x1c];
};
extern void __cdecl helper(int a, int b, float c, Local* out);
struct hkTriSampledHeightFieldBvTreeShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(Local* l, int d);
    void vf09(int a, int b, float c, int d);
};
void hkTriSampledHeightFieldBvTreeShape::vf09(int a, int b, float c, int d) {
    Local l;
    helper(a, b, c, &l);
    v10(&l, d);
}
