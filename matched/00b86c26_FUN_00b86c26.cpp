// FLAGS: /O1 /Gy
// STATUS: MATCH
struct NotifyObj {
  void Arm(int mode);
};
typedef void (__stdcall *StdVf)(void* self);

// FUNCTION: 00b86c26
void __stdcall NotifyObj_Kick(NotifyObj* p) {
  if (p) {
    p->Arm(1);
    StdVf f = (StdVf)(*(void***)p)[1];
    f(p);
  }
}
