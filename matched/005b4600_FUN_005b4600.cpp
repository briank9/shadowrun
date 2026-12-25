// STATUS: MATCH
// NAME: gaia::gaiaCinema::SortActions
// DOES: [AI] Sorts the actions of a cut scene (list at offset 0xac) by their time.
// Same IntroSort of the vector at +0xac..+0xb0 as gaia::CinemaTrigger::vf36 (005b4630), but no base tail call.
void __cdecl Sort_IntroSortRange(void* begin, void* end, int count, void (__cdecl* cmp)());
void __cdecl LAB_005b2d90();

struct SortOwner {
  int pad_0[43];                                       // 0xac bytes
  void* vec3_begin;                                    // +0xac
  void* vec3_end;                                      // +0xb0
  void Sort();
};

// FUNCTION: 005b4600
void SortOwner::Sort() {
  void* e = vec3_end;
  void* b = vec3_begin;
  Sort_IntroSortRange(b, e, ((int)e - (int)b) >> 2, &LAB_005b2d90);
}
