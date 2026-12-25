// STATUS: MATCH
// NAME: gaia::AIMap::PathFinder::Delete
// DOES: [AI] Deletes a path finder: through the path manager when there is one, else directly.
extern struct Sub* g_flag_005d2890;
extern int g_tag_005d2890;
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct Sub { void Locked_00584b80(void* p); };
struct Obj {
  void CriticalSectionPair_Dtor_005d57c0();
  void Obj_DestroyConditional();
};

// FUNCTION: 005d5ad0
void Obj::Obj_DestroyConditional() {
  if (g_flag_005d2890 != 0) {
    g_flag_005d2890->Locked_00584b80(this);
    return;
  }
  if (this != 0) {
    CriticalSectionPair_Dtor_005d57c0();
    Mem_FreeOrRelease(this, g_tag_005d2890);
  }
}
