// STATUS: MATCH
// NAME: Generic::TriggeredThread::TriggeredThread
// DOES: [Core] Creates a thread that waits for an event before each round of work.
// Derived ctor over a polymorphic base (base ctor 0x47aa80 out of line), handle at +0x1c.
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);

struct EvBase1c { virtual ~EvBase1c() throw(); char pad_4[0x18]; EvBase1c(int a) throw(); };
struct EvDerived1c : EvBase1c {
    void* h1c;
    EvDerived1c(int a);
};

// FUNCTION: 004905b0
EvDerived1c::EvDerived1c(int a) : EvBase1c(a) { h1c = CreateEventA(0, 0, 0, 0); }
