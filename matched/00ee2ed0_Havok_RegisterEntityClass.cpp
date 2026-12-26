// STATUS: MATCH
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkEntity, so that objects of it can be finished after loading.
// NAME: hkEntity_RegisterType
// ported from sister 00eaa0e0: the ctor flag is a one-int struct passed by value (xor eax,eax; push eax)
struct Flag { int v; };
void FnA();
void FnB();
struct __declspec(align(16)) Blob {
  int first;
  int rest[0x1fc / 4];
  Blob(Flag x);
};
extern const char* g_name;
extern void (*g_a)();
extern void (*g_b)();
extern int g_first;

// FUNCTION: 00ee2ed0
void Havok_RegisterEntityClass() {
  Flag z = {0};
  Blob b(z);
  g_name = "hkEntity";
  g_a = FnA;
  g_b = FnB;
  g_first = b.first;
}
