// STATUS: MATCH
struct Tbl {
  char pad_0[0x264];
  char* data;
};

struct Key {
  unsigned short idx;
  void GetEntry0x10(Tbl* t, int* out);
};

// FUNCTION: 0057f6e0
void Key::GetEntry0x10(Tbl* t, int* out) {
  *out = *(int*)(t->data + idx * 0x10);
}
