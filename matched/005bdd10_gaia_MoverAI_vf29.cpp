// STATUS: MATCH
// DOES: [AI] Calls virtual function 63 of the two objects behind the pointers at offsets 0xec and 0xf0, as far as they exist; virtual function 41 of gaia::MoverAI and 2 more classes.
namespace gaia {
struct MoverAI {
  char pad_0[0xec];
  void* sub_ec;
  void* sub_f0;
  void vf29(int unused);
};

// FUNCTION: 005bdd10
void MoverAI::vf29(int unused) {
  if (sub_ec != 0) {
    void** vt = *(void***)sub_ec;
    ((void (__thiscall*)(void*))vt[0xfc / 4])(sub_ec);
  }
  if (sub_f0 != 0) {
    void** vt = *(void***)sub_f0;
    ((void (__thiscall*)(void*))vt[0xfc / 4])(sub_f0);
  }
}
}
