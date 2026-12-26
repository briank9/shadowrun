// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If the argument is not zero, calls Obj_ReleaseRefAndFree (00b9fd55) on the argument with 1 and calls virtual function 01 of the argument.
// NAME: Xui_CallIf_Obj_ReleaseRefAndFree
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
