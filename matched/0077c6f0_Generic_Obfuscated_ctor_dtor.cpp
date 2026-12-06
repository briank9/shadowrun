// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// Generic::Obfuscated::ctor_dtor: __thiscall, stores the Obfuscated vtable into the object and returns.

extern char g_Obfuscated_vftable;

struct Obfuscated {
  void* vftable;
  void ctor_dtor();
};

// FUNCTION: 0077c6f0
void Obfuscated::ctor_dtor() {
  vftable = &g_Obfuscated_vftable;
}
