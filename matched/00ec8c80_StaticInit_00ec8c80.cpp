// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMonitorStreamStringMapStringMap as it was in version 4.0.0-b1 of the library, at 01972c6c: size not given, 2 members (id, string).
// NAME: HavokClass_Init_hkMonitorStreamStringMapStringMap_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec8c80
hkClass g_StaticInit_00ec8c80(e_0, 0, 0, 0, 0, 0, 0, e_7, 2, 0);
