// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayRbTransformsDisplayTransformPair as it was in version 3.3.0-b2 of the library, at 019797dc: size not given, 2 members (rb, localToDisplay).
// NAME: HavokClass_Init_hkSerializedDisplayRbTransformsDisplayTransformPair_330b2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed1ea0
hkClass g_StaticInit_00ed1ea0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
