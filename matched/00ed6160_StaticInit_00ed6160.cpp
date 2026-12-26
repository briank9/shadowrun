// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAnimatedQuaternion as it was in version 3.3.0-a2 of the library, at 0197c8f0: size not given, 1 member (quaternions).
// NAME: HavokClass_Init_hkxAnimatedQuaternion_330a2
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed6160
hkClass g_StaticInit_00ed6160(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
