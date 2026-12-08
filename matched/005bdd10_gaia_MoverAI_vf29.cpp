// STATUS: MATCH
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
