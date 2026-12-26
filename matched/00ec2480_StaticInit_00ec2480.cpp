// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkProperty as it was in version 4.0.0-r1 of the library, at 0196e034: size not given, 3 members (key, alignmentPadding, value).
// NAME: HavokClass_Init_hkProperty_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec2480
hkClass g_StaticInit_00ec2480(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
