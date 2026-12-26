// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbEvent as it was in version 4.0.0-r1 of the library, at 0196c69c: size not given, 1 member (id), 1 enum (SystemEventIds).
// NAME: HavokClass_Init_hkbEvent_400r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ec0160
hkClass g_StaticInit_00ec0160(e_0, 0, 0, 0, 0, e_5, 1, e_7, 1, 0);
