// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkRejectRayChassisListener as it was in version 4.5.0-r1 of the library, at 01987074: size 16 bytes, derived from hkReferencedObject, 1 interface, 1 member (chassis).
// NAME: HavokClass_Init_hkRejectRayChassisListener_450r1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee4670
hkClass g_StaticInit_00ee4670(e_0, e_1, 0x10, 0, 1, 0, 0, e_7, 1, 0);
