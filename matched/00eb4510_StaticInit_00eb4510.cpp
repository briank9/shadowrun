// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAnimatedQuaternion as it was in version 4.1.0-b1 of the library, at 01963c84: size not given, 1 member (quaternions).
// NAME: HavokClass_Init_hkxAnimatedQuaternion_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb4510
hkClass g_StaticInit_00eb4510(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
