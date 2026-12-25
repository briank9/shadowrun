// STATUS: MATCH
// DOES: [Physics] Destroys an object that may hold a reference to a physics object at offset 0x18.
struct Base {
  char data[0x18];
  ~Base();
};
struct Resource {
  void Release();
};
struct Holder : Base {
  Resource* optional;
  ~Holder();
};

// FUNCTION: 006182c0
Holder::~Holder() {
  if (optional)
    optional->Release();
}
