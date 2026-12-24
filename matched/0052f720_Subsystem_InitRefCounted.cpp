// STATUS: MATCH
// DOES: [App] Starts the DirectX part of the engine for its first user and counts the users.
// NAME: DirectXLibrary_AddUser
extern unsigned refs;
extern unsigned __int64 first, second, third;
extern int state;
extern void initA();
extern void initB();
extern void initC();
extern void initD();
extern void initE();
extern void initF();
extern void initG();

// FUNCTION: 0052f720
unsigned Subsystem_InitRefCounted() {
    if (!refs++) {
        third = 0;
        second = 0;
        first = 0;
        state = 0;
        initA();
        initB();
        initC();
        initD();
        initE();
        initF();
        initG();
    }
    return refs;
}
