// STATUS: MATCH
// DOES: [Core] Calls virtual function 01 of the Havok memory of the thread with the value at +0x00 of the object.
// NAME: Havok_CallVirtual_01_00a4f8a0
// Havok: thiscall reads this->v, pool = TlsGetValue; cast fn-pointer call of slot 1 (loads slot into eax).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_4f8a0;
struct Pool_4f8a0 { void Pool_Release(int a); };
typedef void (__thiscall *VF_4f8a0)(void*, int);
struct Obj_4f8a0 {
  int v;
  void Fn();
};
// FUNCTION: 00a4f8a0
void Obj_4f8a0::Fn() {
  int x = v;
  Pool_4f8a0* pool = (Pool_4f8a0*)TlsGetValue(g_tlsIndex_4f8a0);
  VF_4f8a0 f = (VF_4f8a0)(*(void***)pool)[1];
  f(pool, x);
}
