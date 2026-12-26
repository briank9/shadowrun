// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBoneAttachment as it was in version 4.5.0-r1 of the library, at 0195b610: size 80 bytes, 4 members (boneFromAttachment, attachment, name, boneIndex).
// NAME: HavokClass_Init_hkBoneAttachment_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8ee0
hkClass g_StaticInit_00ea8ee0(e_0, 0, 0x50, 0, 0, 0, 0, e_7, 4, 0);
