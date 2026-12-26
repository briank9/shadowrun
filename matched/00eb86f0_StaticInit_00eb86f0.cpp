// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiThreadLock as it was in version 4.0.3-r1 of the library, at 01966cc0: size not given, 3 members (threadId, lockCount, lockBitStack), 2 enums (AccessType, ReadMode).
// NAME: HavokClass_Init_hkMultiThreadLock_403r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb86f0
hkClass g_StaticInit_00eb86f0(e_0, 0, 0, 0, 0, e_5, 2, e_7, 3, 0);
