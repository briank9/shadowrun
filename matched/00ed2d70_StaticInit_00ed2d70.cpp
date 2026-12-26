// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxAttribute as it was in version 3.3.0-b1 of the library, at 0197a2b0: size not given, 2 members (name, value), 1 enum (Hint).
// NAME: HavokClass_Init_hkxAttribute_330b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed2d70
hkClass g_StaticInit_00ed2d70(e_0, 0, 0, 0, 0, e_5, 1, e_7, 2, 0);
