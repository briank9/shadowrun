// STATUS: MATCH
// DOES: [Core] Creates a record from a number and a copy of an array of 4-byte entries.
struct AssignSub {
  void CopyConstructFrom(int v);
};

struct AssignPtr {
  int value;
  AssignSub sub;
  AssignPtr* AssignPtrCopyFrom(int* p, int v);
};

// FUNCTION: 00463c30
AssignPtr* AssignPtr::AssignPtrCopyFrom(int* p, int v) {
  value = *p;
  sub.CopyConstructFrom(v);
  return this;
}
