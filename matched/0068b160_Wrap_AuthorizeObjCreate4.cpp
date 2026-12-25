// STATUS: MATCH
// DOES: [Network] Sets the state of the match type, four values, as the host.
void* Obj_CreateWithRetAddr(int a, float b, char c, int d);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeObjCreate4(int a, float b, char c, int d);
};

// FUNCTION: 0068b160
void Owner::Wrap_AuthorizeObjCreate4(int a, float b, char c, int d) {
  Owner_Submit(Obj_CreateWithRetAddr(a, b, c, d));
}
