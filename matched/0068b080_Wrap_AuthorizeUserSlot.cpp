// STATUS: MATCH
void* Net_CreateUserSlot(const int& v);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeUserSlot(const int& v);
};

// FUNCTION: 0068b080
void Owner::Wrap_AuthorizeUserSlot(const int& v) {
  Owner_Submit(Net_CreateUserSlot(v));
}
