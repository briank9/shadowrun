// STATUS: MATCH (hand: global ctor stores the address of a static data object; volatile store keeps it dynamic)
// DOES: [Startup] Clean-up at the end of the program: sets the global Havok object at 01163b48 back to its base class hkBaseObject.
// NAME: HavokObject_Cleanup_01163b48
extern char g_data_00f2011c[];

struct StaticPtr_00f01320 {
    int v;
    StaticPtr_00f01320() { *(volatile int*)&v = (int)g_data_00f2011c; }
};

// FUNCTION: 00f01320
StaticPtr_00f01320 g_StaticInit_00f01320;
