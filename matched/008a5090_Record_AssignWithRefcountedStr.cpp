// STATUS: MATCH (implicit operator= of 12 ints + refcounted string)
// DOES: [Containers] Assigns one record of 12 values with a counted text to another one and gives up the old text.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
};
struct Record {
    int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11;
    WS str;
};
typedef Record& (Record::*PF_Rec)(const Record&);
PF_Rec G_Rec() { return &Record::operator=; }

// FUNCTION: 008a5090 ??4Record@@QAEAAU0@ABU0@@Z
void anchor_008a5090() {}
