// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkWorldObject as it was in version 4.0.0-b1 of the library, at 01974598: size not given, derived from hkReferencedObject, 6 members (world, userData, name, multithreadLock, collidable, properties), 1 enum (BroadPhaseType).
// NAME: HavokClass_Init_hkWorldObject_400b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ecaef0
hkClass g_StaticInit_00ecaef0(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 6, 0);
