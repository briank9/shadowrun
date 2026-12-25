// STATUS: MATCH
// DOES: [Network] Calls virtual function 14 (table offset 0x38) of the Netlib::CMessageBasedQosManager object (0x153da98); does nothing when the Netlib::CMessageBasedQosManager object (0x153da98) does not exist.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#pragma pack(push, 2)
struct Rec10 { __int64 v; short w; };
#pragma pack(pop)
struct Obj14 {
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
  virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
  virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();
  virtual void Fn(Rec10 r, void* p);
};
extern Obj14* g_0068d080_obj;

// FUNCTION: 0068d080
void __stdcall FUN_0068d080(void* p) {
  Obj14* o = g_0068d080_obj;
  if (o) o->Fn(*(Rec10*)((char*)p + 0x6c), p);
}
