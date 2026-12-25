// STATUS: MATCH
// DOES: [Network] Destroys the three files that LIVE stores for a user (0x458 bytes each, from offset 0x58 on).
struct Elem458 {
  char pad_0[0x458];
  ~Elem458() throw();
};

struct Owner458 {
  char pad_0[0x58];
  Elem458 arr_58[3];
  ~Owner458();
};

// FUNCTION: 0065fe00 ??1Owner458@@QAE@XZ
Owner458::~Owner458() {
}
