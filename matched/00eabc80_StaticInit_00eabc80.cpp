// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxTextureFile as it was in version 4.5.0-b1 of the library, at 0195d8f4: size not given, 1 member (filename).
// NAME: HavokClass_Init_hkxTextureFile_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eabc80
hkClass g_StaticInit_00eabc80(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
