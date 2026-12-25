// STATUS: MATCH
// DOES: [Core] Creates a record of an 8-byte value and a copy of a list of 32-bit values.
// Same family as 00463c30 (AssignPtrCopyFrom): copies two dwords from *p, then calls sub.CopyConstructFrom(v).
struct AssignSub2 {
  void CopyConstructFrom(int v);
};

struct AssignPtrPair {
  int a;
  int b;
  AssignSub2 sub;
  AssignPtrPair* AssignPtrCopyFrom(const int* p, int v);
};

// FUNCTION: 005d7e70
AssignPtrPair* AssignPtrPair::AssignPtrCopyFrom(const int* p, int v) {
  a = p[0];
  b = p[1];
  sub.CopyConstructFrom(v);
  return this;
}
