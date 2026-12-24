// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Resizes a list of 16-byte records with a number and a text and keeps the old contents.
// NAME: Record16Array_Resize_00742a30
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Heap { void* handle; };
extern Heap g_heapVal;                                // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, Heap heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void* operator new[](unsigned int bytes, Heap& h);

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  __forceinline void AddRef() { if (s) InterlockedIncrement(Rc()); }
  __forceinline void Release() { if (s) { if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } }
  __forceinline WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Free(Rc());
    s = o.s;
    AddRef();
    return *this;
  }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct ProfileRecord {
    unsigned __int64 id; WS slot;
    ProfileRecord(); ~ProfileRecord();
    __forceinline ProfileRecord& operator=(const ProfileRecord& o) { id = o.id; slot = o.slot; return *this; }
};
template<class T> struct Array {
    T* data; int capacity;
    Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_heapVal) T[n];
                }
                for (int i = 0; i < capacity; i++) { T& d = data[i]; const T& e = src[i]; d.id = e.id; d.slot = e.slot; }
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
// FUNCTION: 00742a30
template struct Array<ProfileRecord>;
