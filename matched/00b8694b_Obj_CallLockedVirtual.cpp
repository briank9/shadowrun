// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Gives a file object back, guarded for several threads.
// NAME: XuiStream_Close
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern char g_cs_1988688;                              // critical section at 0x01988688

struct Ifc {
  virtual void __stdcall A();
  virtual void __stdcall B();
};

// FUNCTION: 00b8694b
void __stdcall Obj_CallLockedVirtual(Ifc* p) {
  if (p != 0) {
    EnterCriticalSection(&g_cs_1988688);
    p->B();
    LeaveCriticalSection(&g_cs_1988688);
  }
}
