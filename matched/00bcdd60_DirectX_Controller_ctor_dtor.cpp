// STATUS: MATCH
// DOES: [Core] Destructor of the common part of a controller: frees its values.
// NAME: DirectX_Controller_dtor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace DirectX {
struct Buffer {
    void* data;
    int count;
    ~Buffer() throw() {
        if (data)
            Mem_FreeOrRelease(data, g_heap);
    }
};
struct Name {
    long* text;
    ~Name() throw() {
        if (text && !InterlockedDecrement(text - 1))
            Mem_FreeOrRelease(text - 1, g_heap);
    }
};
struct Controller {
    virtual ~Controller() throw();
    Name name;
    bool f8, f9;
    Buffer data;
};

// FUNCTION: 00bcdd60 ??1Controller@DirectX@@UAE@XZ
Controller::~Controller() throw()
{
}
}
