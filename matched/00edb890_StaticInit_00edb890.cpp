// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayRbTransformsDisplayTransformPair as it was in version 3.2.0 of the library, at 01980910: size not given, 2 members (rb, localToDisplay).
// NAME: HavokClass_Init_hkSerializedDisplayRbTransformsDisplayTransformPair_320
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edb890
hkClass g_StaticInit_00edb890(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
