// STATUS: 79.1% ebx/esi/edi allocation (last=ebx, first=esi, InterlockedDecrement ptr=edi in original)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct WS {
  char* s;
  ~WS() { if (s != 0) { if (InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); } }
};
struct E { char pad[0x30]; WS ws; int pad2; };

// FUNCTION: 008a6560
void ReleaseRange(E* first, E* last) {
  for (; first != last; first = (E*)((char*)first + 0x34)) first->ws.~WS();
}

