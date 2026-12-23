// STATUS: 99.8% - one register: the input of the next entry is loaded into eax, the original uses ecx
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Data] Loads a control scheme: resizes the binding list and creates a mouse, joystick axis or joystick action binding for each entry of the profile.
// NOTE: the input of the next entry is read through a volatile pointer to keep the load separate from the compare.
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
struct MouseAxisBinding : Binding {
    char pad[0x18];
    MouseAxisBinding(const char*, int, int);
};
struct JoystickAxisBinding : Binding {
    char pad[0x1c];
    static void* operator new(unsigned);
    static void operator delete(void*);
    JoystickAxisBinding(const char*, int, int, float, float, float, int);
};
}
struct Input {
    virtual void f00(); virtual void f01(); virtual void SetMouse(bool);
    virtual void f03(); virtual void f04(); virtual void f05(); virtual void f06();
    virtual void f07(); virtual bool Active(int);
    virtual void f09(); virtual void f10(); virtual void f11(); virtual void f12();
    virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16();
    virtual void Acquire(int); virtual void Release(int);
    char pad[0x48 - 4];
    bool mouse;
};
extern Input* g_input;
void Cursor_ShowHideOrdered();

inline bool IsMouse(int n) { return n == 0x49 || n == 0x4a; }
inline bool IsStick(int n) { return n >= 7 && n <= 18; }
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
struct ControllerProfile {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void Reset();
    char pad04[8];
    int id;
    Array<Binding*> bindings;
    char pad18[0x38 - 0x18];
    int device;
    int pad3c;
    bool mouse;
    char pad41[0x64 - 0x41];
    Array<Entry> entries;
    void vf0F(Table*, int);
};

// FUNCTION: 0076d4d0
void ControllerProfile::vf0F(Table* table, int dev)
{
    if (g_input->Active(device)) g_input->Release(device);
    if (g_input) g_input->mouse = false;
    if (mouse) {
        dev = 4;
        if (g_input) g_input->mouse = true;
    }
    Cursor_ShowHideOrdered();
    if (mouse) g_input->SetMouse(true);
    else g_input->SetMouse(false);
    Reset();
    if (table) id = table->id;
    else id = 0;
    device = dev;
    int n = entries.capacity;
    bindings.Resize(n);
    bool skip = false;
    g_input->Acquire(dev);
    for (int i = 0; i < n; ++i) {
        if (skip) {
            skip = false;
            bindings.data[i] = 0;
            continue;
        }
        int action = entries.data[i].action;
        int input = entries.data[i].input;
        float x, y;
        table->GetPairByIndex(action, &x, &y);
        if (IsMouse(input)) {
            bindings.data[i] = new DirectX::MouseAxisBinding("", dev, action);
        } else if (IsStick(input)) {
            Binding* binding = 0;
            if (i + 1 < n) {
                int second = entries.data[i + 1].action;
                volatile int* pi = &entries.data[i + 1].input;
                if (*pi == input) {
                    binding = new DirectX::JoystickAxisBinding("", dev, action, x, y, 1.0f, second);
                    skip = true;
                }
            }
            if (!binding) binding = new DirectX::JoystickAxisBinding("", dev, action, x, y, 1.0f, -1);
            bindings.data[i] = binding;
        } else {
            int k;
            float a, b, value;
            table->ReadRecordPairs(input, action, &k, &a, &b, &value);
            bindings.data[i] = new JoystickActionBinding(dev, action, k, value, input, x, y, 1.0f, a, b);
        }
    }
}
}
