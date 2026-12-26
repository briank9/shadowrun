// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Clears two tables of the menu library, with 100 bytes and one number each, in the global object at 01988c10.
// NAME: XuiTables_Init_01988c10
struct T {
    int data[4];
    T();
};

// FUNCTION: 00ee4930
T g_StaticInit_00ee4930;
