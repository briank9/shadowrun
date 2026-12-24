// STATUS: MATCH
// DOES: [Network] Destroys the record of a dedicated server and lets go of its texts.
// NAME: ServerRecord_Destroy
// Compiler-generated destructor of a class holding refcounted strings (WS) at +8/+0xc/+0x128/+0x12c and a
// trailing sub-struct { Array<WS> (+0x130); WS (+0x138) } (nested members add no EH states).
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { delete[] data; }
};
struct Tail { Array<WS> arr; WS name; __forceinline ~Tail() {} };
struct Holder {
  int f0, f4;
  WS a;              // 0x8
  WS b;              // 0xc
  int pad[(0x128 - 0x10) / 4];
  WS c;              // 0x128
  WS d;              // 0x12c
  Tail t;            // 0x130
  ~Holder();
};

// FUNCTION: 00419610
Holder::~Holder() {}
