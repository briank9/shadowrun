// STATUS: MATCH (automatch: twin of 009a9980)
// DOES: [Audio] Stores the present value of the high-resolution counter at offset 0x10.
// FUNCTION: 0098fa30
extern "C" __declspec(dllimport) void __stdcall QueryPerformanceCounter(void* cs);

struct Obj {
    char pad_0[0x10];
    void w_QueryPerformanceCounter();
};

void Obj::w_QueryPerformanceCounter() {
    QueryPerformanceCounter((void*)((char*)this + 0x10));
}
