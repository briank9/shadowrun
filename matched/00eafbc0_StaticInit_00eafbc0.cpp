// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachineTransitionInfo as it was in version 4.1.0-r1 of the library, at 01960714: size not given, 8 members (eventId, toState, transition, predicate, eventInterval, beginInterval and 2 more), 1 enum (TransitionInfoFlagBits).
// NAME: HavokClass_Init_hkbStateMachineTransitionInfo_410r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eafbc0
hkClass g_StaticInit_00eafbc0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 8, 0);
