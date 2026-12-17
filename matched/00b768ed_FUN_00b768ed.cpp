// STATUS: 57.9% /O1 /Oy- /Gy frame: original has no ebp frame and loads a2 into ecx (test ecx,ecx); not solved
// FLAGS: /O1 /Oy- /Gy
struct P { int type; int v; };
void __stdcall G3_b768cb(int v);

// FUNCTION: 00b768ed
long __stdcall F_00b768ed(int a1, int a2, P* p) {
  long hr;
  int x = a2;
  if (x != 0 && p->type == 1) {
    G3_b768cb(p->v);
    hr = 0;
  } else {
    hr = 0x80070057;
  }
  return hr;
}
