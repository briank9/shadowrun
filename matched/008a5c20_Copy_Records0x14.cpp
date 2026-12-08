// STATUS: 63.2% same loop shape as the float copy (008a5c20 twin of 0079df20): original keeps src in ecx, dst in eax
struct Rec20B { int f0; int f1; int f2; int f3; int f4;
  Rec20B& operator=(const Rec20B& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; return *this; }
};
// FUNCTION: 0x008a5c20
void Copy_Records0x14(Rec20B* param_1, Rec20B* param_2, Rec20B* param_3) {
  while (param_1 != param_2) {
    *param_3 = *param_1;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
}
