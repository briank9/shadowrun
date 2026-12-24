// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Objects] Puts an object into its starting state and enters it in the world with its team.
// NAME: Adept::Entity::Activate
namespace Adept {
struct Mgr;
extern Mgr* g_mgr_1279074;

struct Entity {
  void** vt;
  char pad_4[0x78];
  void* f7c;
  void* f80;
  void vf03(int unused);
};
}

typedef void (__thiscall *FnA)(void* self, void* a, int b);
typedef void (__thiscall *FnB)(void* self, void* a);
typedef void (__thiscall *FnC)(void* self, void* a, void* b);

namespace Adept {
// FUNCTION: 00529cb0
void Entity::vf03(int unused) {
  ((FnA)vt[55])(this, f7c, 0);
  void** m = (void**)g_mgr_1279074;
  ((FnB)((void**)m[0])[0])(m, this);
  ((FnC)((void**)m[0])[2])(m, this, f80);
}
}
