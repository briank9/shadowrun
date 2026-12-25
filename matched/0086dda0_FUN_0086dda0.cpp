// STATUS: MATCH
// DOES: [Magic] Calls virtual function 117 of the given character with 0, if there is one and Class_CheckThresholdActive returns true.
struct Obj086dda0 {
  bool Check(int v);
};

// FUNCTION: 0086dda0
void __stdcall Fn_0086dda0(Obj086dda0* o, int v) {
  if (o == 0) return;
  if (!o->Check(v)) return;
  ((void (__thiscall*)(void*, int))((*(void***)o)[0x1d4 / 4]))(o, 0);
}
