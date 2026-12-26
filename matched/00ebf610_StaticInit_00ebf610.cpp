// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSerializedDisplayRbTransformsDisplayTransformPair as it was in version 4.0.2-r1 of the library, at 0196be2c: size not given, 2 members (rb, localToDisplay).
// NAME: HavokClass_Init_hkSerializedDisplayRbTransformsDisplayTransformPair_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebf610
hkClass g_StaticInit_00ebf610(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
