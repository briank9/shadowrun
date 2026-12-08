// STATUS: 63.2% the same loop, but the original keeps the source pointer in ecx and the destination in eax (ours swaps them)
struct E20B { float f0; float f1; float f2; float f3; int i4;
  E20B& operator=(const E20B& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; i4 = o.i4; return *this; }
};
// FUNCTION: 0x0079df20
void Struct_CopyRange20(E20B* param_1, E20B* param_2, E20B* param_3) {
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
}
