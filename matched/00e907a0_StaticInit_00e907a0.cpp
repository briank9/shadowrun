// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class CollisionFilter as it was in version 4.5.0-r1 of the library, at 01279f58: size 256 bytes, derived from hkGroupFilter, no members of its own.
// NAME: HavokClass_Init_CollisionFilter_450r1
extern char e_0[];
extern char e_1[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 00e907a0
hkClass g_StaticInit_00e907a0(e_0, e_1, 0x100, 0, 0, 0, 0, 0, 0, 0);
