// STATUS: MATCH
// DOES: [Core] Scalar deleting destructor of an object that owns an array of 4 byte elements.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 006ae3a0 ??_GObj@@QAEPAXI@Z
extern void* g_heap; // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
__forceinline void __cdecl operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
__forceinline void __cdecl operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Elem { int v; ~Elem();  }; // 0x6accc0
struct Obj { int m_0, m_4; Elem* m_arr; ~Obj() { delete[] m_arr; }  };
void DeleteObj(Obj* p) { delete p; }
