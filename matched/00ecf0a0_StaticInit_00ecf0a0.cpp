// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRejectRayChassisListener as it was in version 3.3.0-r1 of the library, at 0197761c: size not given, derived from hkReferencedObject, 1 interface, 1 member (chassis).
// NAME: HavokClass_Init_hkRejectRayChassisListener_330r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecf0a0
hkClass g_StaticInit_00ecf0a0(e_0, e_1, 0, 0, 1, 0, 0, e_7, 1, 0);
