// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkDisplayBindingData as it was in version 4.0.0-b1 of the library, at 019749f4: size not given, 2 members (rigidBodyBindings, physicsSystemBindings).
// NAME: HavokClass_Init_hkDisplayBindingData_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecb4c0
hkClass g_StaticInit_00ecb4c0(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
