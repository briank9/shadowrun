// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiThreadLock as it was in version 4.5.0-b1 of the library, at 0195d504: size not given, 3 members (threadId, lockCount, lockBitStack), 2 enums (AccessType, ReadMode).
// NAME: HavokClass_Init_hkMultiThreadLock_450b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eab6f0
hkClass g_StaticInit_00eab6f0(e_0, 0, 0, 0, 0, e_5, 2, e_7, 3, 0);
