// STATUS: MATCH
// NAME: IO::LoaderRequestQueue::LoaderRequestQueue
// DOES: [Files] Creates the file request queue for loading with its event.
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);

struct EvBase38 { virtual ~EvBase38() throw(); char pad_4[0x34]; EvBase38(int a) throw(); };
struct EvDerived38 : EvBase38 {
    void* h38;
    EvDerived38(int a);
};

// FUNCTION: 0047c150
EvDerived38::EvDerived38(int a) : EvBase38(a) { h38 = CreateEventA(0, 0, 0, 0); }
