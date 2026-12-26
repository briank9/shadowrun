// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollisionFilter as it was in version 4.5.0-r1 of the library, at 0195bb1c: size 48 bytes, derived from hkReferencedObject, 4 interfaces, 2 members (type, pad), 1 enum (hkFilterType).
// NAME: HavokClass_Init_hkCollisionFilter_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea95f0
hkClass g_StaticInit_00ea95f0(e_0, e_1, 0x30, 0, 4, e_5, 1, e_7, 2, 0);
