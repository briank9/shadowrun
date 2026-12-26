// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPackfileSectionHeader as it was in version 4.0.0-b1 of the library, at 0197329c: size not given, 9 members (sectionTag, nullByte, absoluteDataStart, localFixupsOffset, globalFixupsOffset, virtualFixupsOffset and 3 more).
// NAME: HavokClass_Init_hkPackfileSectionHeader_400b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec9530
hkClass g_StaticInit_00ec9530(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
