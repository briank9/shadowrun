// STATUS: MATCH
// DOES: [Network] Destroys the 100 connection tests (96 bytes each) at offset 0x194.
struct Elem {
  char pad_0[0x60];
  ~Elem() throw();
};

struct Owner {
  char pad_0[0x194];
  Elem arr_194[100];
  ~Owner();
};

// FUNCTION: 006530a0 ??1Owner@@QAE@XZ
Owner::~Owner() {
}
