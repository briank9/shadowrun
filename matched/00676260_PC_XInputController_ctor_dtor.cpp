// STATUS: MATCH
// DOES: [Input] Creates the object for an Xbox controller.
// NAME: PC::XInputController::XInputController
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Timer { double GetSeconds(); };              // 0x671f90
extern Timer* g_timer;                              // 0x126dee8

namespace PC {
struct InputController {
    InputController();                              // 0xbcdcf0
    virtual ~InputController();
    int pad_4[2];
    Array<float> axes;                              // +0xc
};
struct XInputController : InputController {
    bool connected;                                 // +0x14
    int index;                                      // +0x18
    bool flag_1c;                                   // +0x1c
    int val_20;                                     // +0x20
    double startTime;                               // +0x28
    XInputController(int idx);
    virtual ~XInputController();
};

// FUNCTION: 00676260
XInputController::XInputController(int idx)
{
    index = idx;
    connected = false;
    axes.Resize(26);
    flag_1c = false;
    val_20 = 0;
    startTime = g_timer->GetSeconds();
}
}
