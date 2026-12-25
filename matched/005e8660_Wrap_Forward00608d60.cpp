// STATUS: MATCH
// DOES: [AI] Passes the call on to one 4-byte entry of the array that starts at the object, chosen by the second argument.
struct CmpTarget {
  __declspec(noinline) void Unk_CompareUintPair(int a, int b, int c);
};
void CmpTarget::Unk_CompareUintPair(int a, int b, int c) {
  *(int*)this = a + b + c;
}

struct Owner {
  void Wrap_Forward00608d60(int a1, int a2, int a3, int a4);
};

// FUNCTION: 005e8660 ?Wrap_Forward00608d60@Owner@@QAEXHHHH@Z
void Owner::Wrap_Forward00608d60(int a1, int a2, int a3, int a4) {
  ((CmpTarget*)((unsigned*)this + a2))->Unk_CompareUintPair(a1, a3, a4);
}
