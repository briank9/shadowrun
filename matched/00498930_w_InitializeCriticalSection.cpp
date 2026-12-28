// STATUS: MATCH
// FUNCTION: 00498930
// FLAGS: /O2 /Gy
// DOES: [Loading] Creates an empty record with a lock of its own; part of a resource package.
// NAME: LockedRecord_Construct_00498930
struct CS { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CS* cs);
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
struct Obj {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Pair p1;
    Pair p2;
    int m_20;
    int m_24;
    int m_28;
    CS m_cs;
    Obj();
};
Obj::Obj() {
    m_20 = 0;
    InitializeCriticalSection(&m_cs);
    m_00 = 0;
    m_08 = 0;
    m_04 = 0;
    m_0c = 0;
    m_24 = -1;
}
