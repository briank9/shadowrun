// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Input] Adds an older controller that was found on the computer.
// NAME: PC::DInput::OnDeviceFound
#include <new>

struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }


#include <string.h>
#pragma intrinsic(memset)
extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
int ReportError(const wchar_t*); // 0x4811c0
void* operator new(unsigned int); // 0x4014fb

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                 // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct WStr {
  wchar_t* s;
  WStr& operator=(const WStr& o) throw();    // 0x4012a8
  ~WStr() { if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0) { char* p = (char*)s - 4; Mem_FreeOrRelease(p, g_heap); } }
};

WStr __cdecl Str_Utf8ToWide(const WS& in);   // 0x469880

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


struct AxisSlot {
    int index;
    static void* operator new[](unsigned bytes, AllocDesc& desc); // 0x4010e1
};
struct DeviceInstance {
    unsigned size;
    int guid[4], productGuid[4];
    unsigned type;
    char instanceName[260];
    char productName[260];
    int ffGuid[4];
    unsigned short usagePage, usage;
};
struct Capabilities {
    unsigned size, flags, type;
    unsigned axes, buttons, hats;
    unsigned extra[5];
};
struct PropertyRange {
    unsigned size, headerSize, object, how;
    int low, high;
};
struct DataFormat;
extern const DataFormat joystickFormat;
extern unsigned axisOffsets[6];
struct InputDevice {
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual unsigned __stdcall Release();
    virtual int __stdcall GetCapabilities(Capabilities*);
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual int __stdcall SetProperty(unsigned, const PropertyRange*);
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v10();
    virtual int __stdcall SetDataFormat(const DataFormat*);
    virtual void __stdcall v12();
    virtual int __stdcall SetCooperativeLevel(void*, unsigned);
    virtual void __stdcall v14();
    virtual int __stdcall GetDeviceInfo(DeviceInstance*);
};
struct InputSystem {
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    virtual int __stdcall CreateDevice(const int*, InputDevice**, void*);
};
namespace PC {
struct DXController {
    virtual ~DXController();
    virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void Reset();
    WStr name;
    int pad8;
    Array<float> values;
    int pad14;
    InputDevice* device;
    int axisCount, state, buttonCount, axisButtons, hatCount, hatStart;
    Array<int> buttonMap;
    Array<int> axisMap;
    Array<AxisSlot> slots;
    Array<int> axisStates;
    char pad54[0x70 - 0x54];
    DXController(); // 0x6763f0
    void EnableFeedback(bool); // 0x674e80
};
struct DInput {
    char pad[0x50];
    void* window;
    int pad54;
    InputSystem* input;
    bool background;
    void Add(DXController*);
};
extern DInput* g_input;

// FUNCTION: 00676580
int __stdcall EnumerateControllers(const DeviceInstance* desc, void* context)
{
    unsigned char type = (unsigned char)desc->type;
    if (type != 0x14 && type != 0x18 && type != 0x15)
        return 1;
    DInput* manager = g_input;
    InputDevice* device;
    int hr = manager->input->CreateDevice(desc->guid, &device, 0);
    if (hr != 0)
        return 1;
    bool tiger = strncmp(desc->productName, "Tiger", 5) == 0;
    unsigned mode = manager->background ? 8 : 4;
    mode |= 1;
    device->SetCooperativeLevel(manager->window, mode);
    if (device->SetDataFormat(&joystickFormat)) {
        if (ReportError(L"Couldn't set data format on joystick"))
            __debugbreak();
        device->Release();
        return 1;
    }

    DXController* controller = new DXController;
    DeviceInstance info;
    memset(&info, 0, sizeof(info));
    info.size = sizeof(info);
    device->GetDeviceInfo(&info);
    Capabilities caps;
    memset(&caps, 0, sizeof(caps));
    caps.size = sizeof(caps);
    device->GetCapabilities(&caps);
    {
        WS n(info.productName);
        controller->name = Str_Utf8ToWide(n);
    }
    controller->device = device;
    if (caps.axes == 0) {
        delete controller;
        return 1;
    }
    controller->EnableFeedback((caps.flags & 0x100) != 0);
    PropertyRange range;
    range.size = sizeof(range);
    range.headerSize = 16;
    range.how = 1;
    range.low = -32768;
    range.high = 32767;
    controller->state = 0;
    controller->slots.Resize(6);
    for (int i = 0; i < controller->slots.capacity; ++i)
        controller->slots.data[i].index = -1;
    int slider = 0;
    for (int i = 0; i < 6; ++i) {
        range.object = axisOffsets[i];
        if (device->SetProperty(4, &range)) {
            range.object = 24 + 4 * slider;
            if (!device->SetProperty(4, &range))
                controller->slots.data[i].index = slider++;
        }
        ++controller->axisCount;
    }
    controller->axisStates.Resize(controller->axisCount);
    for (int i = 0; i < controller->axisStates.capacity; ++i)
        controller->axisStates.data[i] = 0;
    controller->axisMap.Resize(controller->axisCount);
    for (int i = 0; i < controller->axisMap.capacity; ++i)
        controller->axisMap.data[i] = i;
    if (tiger) {
        controller->axisMap.data[2] = 5;
        controller->axisMap.data[3] = 4;
        controller->axisMap.data[4] = 2;
        controller->axisMap.data[5] = 3;
        caps.buttons -= 2;
    }
    controller->axisButtons = 12;
    controller->buttonCount = caps.buttons;
    controller->buttonMap.Resize(caps.buttons);
    for (int i = 0; i < controller->buttonMap.capacity; ++i)
        controller->buttonMap.data[i] = i;
    if (tiger) {
        controller->buttonMap.data[6] = 8;
        controller->buttonMap.data[7] = 9;
        controller->buttonMap.data[8] = 6;
        controller->buttonMap.data[9] = 7;
    }
    controller->hatStart = controller->buttonCount + controller->axisButtons;
    controller->hatCount = caps.hats;
    controller->values.Resize(controller->hatStart + 4 * caps.hats);
    controller->Reset();
    manager->Add(controller);
    return 0;
}
}
