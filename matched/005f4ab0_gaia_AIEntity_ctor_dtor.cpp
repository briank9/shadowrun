// STATUS: MATCH
// NAME: gaia::AIEntity::~AIEntity
// DOES: [AI] Destroys an object of the class gaia::AIEntity; used by sr::srAIEntity::~srAIEntity.
extern void* vt_0xf2e3ac;

struct AIEntity {
  void* vftable;
  void ctor_dtor();
};

// FUNCTION: 005f4ab0
void AIEntity::ctor_dtor() {
  vftable = (void*)&vt_0xf2e3ac;
}
