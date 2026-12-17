// STATUS: MATCH (hand: global ctor stores the address of a static data object; volatile store keeps it dynamic)
extern char g_data_00f2011c[];

struct StaticPtr_00f01310 {
    int v;
    StaticPtr_00f01310() { *(volatile int*)&v = (int)g_data_00f2011c; }
};

// FUNCTION: 00f01310
StaticPtr_00f01310 g_StaticInit_00f01310;
