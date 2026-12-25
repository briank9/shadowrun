// STATUS: MATCH
// DOES: [Data] Sets the text value of a settings entry from a float and marks the settings as changed.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
bool Float_FormatToWide(WS* h, float f);

struct Holder { char** flag; int pad; WS str;
  void Set(const float* v); };

// FUNCTION: 00495e40
void Holder::Set(const float* v)
{
    WS tmp;
    Float_FormatToWide(&tmp, *v);
    str = tmp;
    **flag = 1;
}
