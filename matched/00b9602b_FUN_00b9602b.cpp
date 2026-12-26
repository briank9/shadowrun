// STATUS: MATCH (automatch: template stores)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Fills the function table of the property kind "points of a figure": to and from text, to and from file.
// NAME: XuiFigurePoints_TypeInfo_ctor
extern char g_ref_0_0;
extern char g_ref_4_1;
extern char g_ref_8_2;
extern char g_ref_c_3;
extern char g_ref_10_4;
extern char g_ref_14_5;
extern char g_ref_18_6;
struct S {
    void* f_0;
    void* f_4;
    void* f_8;
    void* f_c;
    void* f_10;
    void* f_14;
    void* f_18;
    int f_1c;
    S* FUN_00b9602b();
};

// FUNCTION: 00b9602b
S* S::FUN_00b9602b()
{
    f_1c &= 0;
    f_0 = &g_ref_0_0;
    f_4 = &g_ref_4_1;
    f_8 = &g_ref_8_2;
    f_c = &g_ref_c_3;
    f_10 = &g_ref_10_4;
    f_14 = &g_ref_14_5;
    f_18 = &g_ref_18_6;
    return this;
}
