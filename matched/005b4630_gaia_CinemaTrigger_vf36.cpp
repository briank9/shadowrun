// STATUS: MATCH
// DOES: [Game logic] Starts a cut scene script after loading; first sorts its actions by time.
// NAME: gaia::CinemaTrigger::Start
// gaia::CinemaTrigger::vf36: IntroSort the vector at +0xac..+0xb0 (cdecl, element count = bytes >> 2, comparator LAB_005b2d90),
// then tail-jump to the base Trigger::vf36.
void __cdecl Sort_IntroSortRange(void* begin, void* end, int count, void (__cdecl* cmp)());
void __cdecl LAB_005b2d90();

struct Trigger {
  int pad_0[43];                                       // 0xac bytes
  void vf36();
};

namespace gaia {
struct CinemaTrigger : Trigger {
  void* vec3_begin;                                    // +0xac
  void* vec3_end;                                      // +0xb0
  void vf36();
};
}

// FUNCTION: 005b4630 ?vf36@CinemaTrigger@gaia@@QAEXXZ
void gaia::CinemaTrigger::vf36() {
  void* e = vec3_end;
  void* b = vec3_begin;
  Sort_IntroSortRange(b, e, ((int)e - (int)b) >> 2, &LAB_005b2d90);
  Trigger::vf36();
}
