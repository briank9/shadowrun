// STATUS: MATCH
// DOES: [Core] Destroys the common part of a controller and, when wanted, frees it.
// NAME: DirectX_Controller_Delete
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* heap;
extern void __stdcall Free(void*, void*) throw();
namespace DirectX {
struct Buffer {
    void* data;
    ~Buffer() throw() {
        if (data)
            Free(data, heap);
    }
};
struct Name {
    long* name;
    ~Name() throw() {
        if (name && !InterlockedDecrement(name - 1))
            Free(name - 1, heap);
    }
};
struct Controller {
    virtual ~Controller() throw() {
    }
    Name name;
    unsigned reserved;
    Buffer data;
    static void operator delete(void* p) { Free(p, heap); }
};
}

// FUNCTION: 00bce180 ??_GController@DirectX@@UAEPAXI@Z
DirectX::Controller* CreateController() { return new DirectX::Controller; }
