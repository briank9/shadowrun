// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAttribute as it was in version 4.5.0-r1 of the library, at 019867bc: size 12 bytes, 2 members (name, value), 1 enum (Hint).
// NAME: HavokClass_Init_hkxAttribute_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee39a0
hkClass g_StaticInit_00ee39a0(e_0, 0, 0xc, 0, 0, e_5, 1, e_7, 2, 0);
