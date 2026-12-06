// STATUS: 0.0% not matchable yet: calls 0x429870 with ecx=9 and eax=&buffer (register args), then a 20-byte local
// FLAGS: /O2 /Gy
void Class_InitTaggedRecord_regs(int x);
void Tree_RefcountWalkByHandle(int a, int b);

// FUNCTION: 00429c90
void Wrap_ForwardResultToB7bdd2(int param_1) {
  int buf[5];
  Class_InitTaggedRecord_regs(9);
  Tree_RefcountWalkByHandle(param_1, buf[0]);
}
