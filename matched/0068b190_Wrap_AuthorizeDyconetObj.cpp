// STATUS: MATCH
struct S16 { int v[4]; };
void* DyconetObj_CreateWithKey(const S16& s);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeDyconetObj(const S16& s);
};

// FUNCTION: 0068b190
void Owner::Wrap_AuthorizeDyconetObj(const S16& s) {
  Owner_Submit(DyconetObj_CreateWithKey(s));
}
