// STATUS: MATCH
void* Net_NewTransportObject(int a, int b);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeTransportObj(int a, int b);
};

// FUNCTION: 0068b0d0
void Owner::Wrap_AuthorizeTransportObj(int a, int b) {
  Owner_Submit(Net_NewTransportObject(a, b));
}
