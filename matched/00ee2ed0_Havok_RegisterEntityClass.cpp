// STATUS: 60.6% only differs: original pushes arg 0 as xor eax,eax; push eax (ours push 0)
void FnA();
void FnB();
struct __declspec(align(16)) Blob {
  int first;
  int rest[0x1fc / 4];
  Blob(int x);
};
extern const char* g_name;
extern void (*g_a)();
extern void (*g_b)();
extern int g_first;

// FUNCTION: 00ee2ed0
void Havok_RegisterEntityClass() {
  Blob b(0);
  g_name = "hkEntity";
  g_a = FnA;
  g_b = FnB;
  g_first = b.first;
}





