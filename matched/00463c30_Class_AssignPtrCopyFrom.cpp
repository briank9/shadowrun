// STATUS: MATCH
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
