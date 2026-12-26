// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkClass as it was in version 3.1.0 of the library, at 019810f0: size not given, 7 members (name, parent, objectSize, numImplementedInterfaces, declaredEnums, declaredMembers and 1 more).
// NAME: HavokClass_Init_hkClass_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edc310
hkClass g_StaticInit_00edc310(e_0, 0, 0, 0, 0, 0, 0, e_7, 7, 0);
