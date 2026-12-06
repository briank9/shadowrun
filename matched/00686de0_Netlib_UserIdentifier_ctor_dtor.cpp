// STATUS: 0% stub, not matched (727 bytes: EH frame, cookie, many local list nodes, not drafted)
// Netlib::UserIdentifier::ctor_dtor: only the signature and an empty body, one compile for a baseline score.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern int* vftable;
int Obj_GetNestedPtrPlus8(int);

struct UserIdentifier {
  char pad_0[0x0];
  void ctor_dtor();
};

// FUNCTION: 00686de0
void UserIdentifier::ctor_dtor() {
}
