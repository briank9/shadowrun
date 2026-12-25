// STATUS: MATCH
// DOES: [Core] Stores a value in the chosen entry of the array at offset 0xf8 and marks the settings as changed (offset 0xa1).
struct S73b890 {
  char pad0[0xa1];
  char flag;
  void Set(int v, int i);
};

// FUNCTION: 0073b890
void S73b890::Set(int v, int i) {
  ((int*)((char*)this + 0xf8))[i] = v;
  flag = 1;
}
