// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDisplayBindingData as it was in version 4.5.0-r1 of the library, at 01986998: size 24 bytes, 2 members (rigidBodyBindings, physicsSystemBindings).
// NAME: HavokClass_Init_hkDisplayBindingData_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee3cf0
hkClass g_StaticInit_00ee3cf0(e_0, 0, 0x18, 0, 0, 0, 0, e_7, 2, 0);
