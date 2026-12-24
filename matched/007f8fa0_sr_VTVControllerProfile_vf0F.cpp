// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Input] Creates the bindings of sticks and buttons for the VTV vehicle from a control layout.
// NAME: sr::VTVControllerProfile::CreateBindings
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_bindingHeap;
extern void* g_heap;
struct AllocDesc;
extern AllocDesc g_desc;
void* operator new[](unsigned, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T>
struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_desc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) {
                    --c;
                    next[c] = data[c];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Binding {
    virtual ~Binding();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_bindingHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_bindingHeap); }
};
namespace DirectX {
struct DeviceAxisBinding : Binding {
    char pad[0x1c];
    DeviceAxisBinding(const char*, int, int, float, float, float, int);
};
struct JoystickAxisBinding : DeviceAxisBinding {
    JoystickAxisBinding(const char* name, int device, int action, float x, float y, float scale, int index)
        : DeviceAxisBinding(name, device, action, x, y, scale, index) {}
};
}

namespace sr {
struct JoystickActionBinding : Binding {
    char pad[0x48];
    JoystickActionBinding(int, int, int, float, int, float, float, float, float, float);
};
struct Table {
    int pad;
    int id;
    void GetPairByIndex(int, float*, float*);
    void ReadRecordPairs(int, int, int*, float*, float*, float*);
};
struct Entry { int action, input; };
struct VTVControllerProfile {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void Reset();
    char pad04[8];
    int id;
    Array<Binding*> bindings;
    char pad18[0x38 - 0x18];
    int device;
    char pad3c[0x64 - 0x3c];
    Array<Entry> entries;
    void vf0F(Table*, int);
};

// FUNCTION: 007f8fa0
void VTVControllerProfile::vf0F(Table* table, int dev)
{
    if (table) id = table->id;
    else id = 0;
    device = dev;
    Reset();

    int n = entries.capacity;
    bindings.Resize(n);
    for (int i = 0; i < n; ++i) {
        const Entry& e = entries.data[i];
        int action = e.action;
        int input = e.input;
        float x, y;
        table->GetPairByIndex(action, &x, &y);
        if (input >= 7 && input <= 18) {
            bindings.data[i] = new DirectX::JoystickAxisBinding("", dev, action, x, y, 1.0f, -1);
        } else {
            int k;
            float a, b, value;
            table->ReadRecordPairs(input, action, &k, &a, &b, &value);
            bindings.data[i] = new JoystickActionBinding(dev, action, k, value, input, x, y, 1.0f, a, b);
        }
    }
}
}
