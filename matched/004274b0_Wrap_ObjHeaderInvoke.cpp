// STATUS: 26.8% the 1st call pushes two garbage registers (push eax, push ecx) before the local pointer; the 2nd call is stdcall-like with the local; not solved
struct Pair8 { int a; int b; };
struct Store20 { int pad[5]; void Init(Pair8* p); };
void __stdcall Init_ObjectHeaderStorePair_pad(void);
void Resource_InvokeChainForHandle_ext(int h, Store20* s);

// FUNCTION: 004274b0
void Wrap_ObjHeaderInvoke(int h) {
  Pair8 l1;
  Store20 l2;
  l2.Init(&l1);
  Resource_InvokeChainForHandle_ext(h, &l2);
}
