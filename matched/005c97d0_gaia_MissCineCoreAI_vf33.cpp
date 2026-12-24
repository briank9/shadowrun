// STATUS: MATCH
// DOES: [AI] Finishes an AI step for the AI, its triggers and behaviours and counts the time it has run.
// NAME: gaia::AI::FinishStep
struct Obj {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void Update();
};

struct __declspec(align(8)) CacheIter {
  void* owner;
  int idx;
  CacheIter(void* o) : owner(o), idx(0) {}
  void __thiscall ReclaimStale();
  Obj* __thiscall FindNext();
  void __thiscall ReleaseNodes();
};

struct GameState { char pad_0[0x178]; char paused; };
struct Clock { char pad_0[0x30]; double time; };
extern GameState* g_gameState;   // 0x1279d80
extern Clock* g_clock;           // 0x126deec

namespace Adept {
struct AIInterface {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v6a();
  virtual void v6b();
  virtual void v6c();
  virtual void v6d();
  virtual void Tick();
  char pad_8[0x20];
  double last;   // +0x28
  double accum;  // +0x30
  void vf33();
};
}

namespace gaia {
struct MissCineCoreAI : Adept::AIInterface {
  char pad_38[0xcc - 0x38];
  char cache[0x10];   // +0xcc
  void vf33();
};

// FUNCTION: 005c97d0
void MissCineCoreAI::vf33()
{
  Adept::AIInterface::vf33();
  CacheIter it(cache);
  it.ReclaimStale();
  Obj* o = it.FindNext();
  while (o != 0) {
    it.ReleaseNodes();
    o->Update();
    o = it.FindNext();
  }
  Tick();
  float dt = 0.0f;
  if (!g_gameState->paused)
    dt = (float)(g_clock->time - last);
  accum += dt;
  last = g_clock->time;
}
}
