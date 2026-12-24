// STATUS: MATCH
// DOES: [Input] Creates four Xbox controllers plus keyboard and mouse; looks for older controllers only when no Xbox controller is there.
// NAME: PC::DInput::CreateControllers
// PC input manager: create 4 XInputControllers + keyboard/mouse; class op new throws bad_alloc, Array<T>::Resize inline
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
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

namespace PC {
struct InputController {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  virtual ~InputController();
  virtual void AddRef();
  virtual bool IsConnected();
  int d[0x30 / 4 - 1];
};
struct XInputController : InputController {
  XInputController(int idx);                        // 0x676260
};
struct KeyboardMouseInputController : InputController {
  KeyboardMouseInputController();                   // 0x676ce0
};

void OnDeviceChange();                              // 0x676580

struct Notifier {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void __stdcall Register(int a, void (*cb)(), int b, int c);
};

struct InputManager {
  char pad_0[0x2c];
  Array<InputController*> controllers;              // +0x2c
  char pad_34[0x58 - 0x34];
  Notifier* notifier;                               // +0x58
  void Push(InputController* c);                    // 0xbcde70
  void CreateControllers();
};

// FUNCTION: 00677590
void InputManager::CreateControllers()
{
  int missing = 0;
  for (int i = 0; i < 4; i++) {
    InputController* c = new XInputController(i);
    if (!c->IsConnected()) missing++;
    Push(c);
  }
  if (missing == 4) {
    notifier->Register(0, OnDeviceChange, 0, 1);
    if (controllers.capacity == 5) {
      delete controllers.data[0];
      controllers.data[0] = controllers.data[4];
      controllers.data[4] = 0;
      controllers.Resize(4);
    }
  }
  Push(new KeyboardMouseInputController());
}
}
