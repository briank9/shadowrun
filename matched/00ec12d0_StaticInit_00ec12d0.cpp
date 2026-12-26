// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackfileSectionHeader as it was in version 4.0.0-r1 of the library, at 0196d320: size not given, 9 members (sectionTag, nullByte, absoluteDataStart, localFixupsOffset, globalFixupsOffset, virtualFixupsOffset and 3 more).
// NAME: HavokClass_Init_hkPackfileSectionHeader_400r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec12d0
hkClass g_StaticInit_00ec12d0(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
