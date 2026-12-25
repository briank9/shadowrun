// STATUS: MATCH
// NAME: sr::MagicEffectsUpdate::~MagicEffectsUpdate
// DOES: [Network] Destroys the update about the effects of magic.
extern void* g_vtMagicEffectsUpdate;

namespace sr {
struct MagicEffectsUpdate {
  void* vt;
  void Step984620();
  void BaseDtor85ead0();
  void ctor_dtor();
};
}

// FUNCTION: 00984750
void sr::MagicEffectsUpdate::ctor_dtor() {
  vt = (void*)&g_vtMagicEffectsUpdate;
  Step984620();
  BaseDtor85ead0();
}
