// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkCollidable as it was in version 4.1.0-b1 of the library, at 01964224: size not given, derived from hkCdBody, 3 members (ownerOffset, broadPhaseHandle, allowedPenetrationDepth).
// NAME: HavokClass_Init_hkCollidable_410b1
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb4cd0
hkClass g_StaticInit_00eb4cd0(e_0, e_1, 0, 0, 0, 0, 0, e_7, 3, 0);
