// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollidable as it was in version 4.5.0-r1 of the library, at 0195be58: size 36 bytes, derived from hkCdBody, 5 members (ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, allowedPenetrationDepth), 1 enum (ForceCollideOntoPpuReasons).
// NAME: HavokClass_Init_hkCollidable_450r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ea9ab0
hkClass g_StaticInit_00ea9ab0(e_0, e_1, 0x24, 0, 0, e_5, 1, e_7, 5, 0);
