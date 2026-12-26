// STATUS: pending
// DOES: [Core] Creates an empty linked list with a lock of its own and a counter for it.
// NAME: LockedList_Construct_004edc40
// FUNCTION: 004edc40
struct CRITICAL_SECTION { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* cs);
extern void* __cdecl allocState();
struct Lock {
    CRITICAL_SECTION cs;
    int m_18;
    Lock() {
        InitializeCriticalSection(&cs);
        m_18 = 0;
    }
};
struct Container {
    int m_00;
    void* m_04;
    int m_08;
    int m_0c;
    Lock m_lock;
    Container();
};
Container::Container() : m_04(allocState()), m_08(0), m_0c(-1), m_lock() {}
