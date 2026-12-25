// STATUS: MATCH
// NAME: gaia::Search::Delete
// DOES: [AI] Deletes a path search: through the path manager when there is one, else directly.
extern struct Sub* g_flag_005d2890;
extern int g_tag_005d2890;
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct Sub { void Locked_005d2890(void* p); };
struct Obj {
  void CriticalSectionPair_Dtor_005d2890();
  void Obj_DestroyConditional();
};

// FUNCTION: 005d2890
void Obj::Obj_DestroyConditional() {
  if (g_flag_005d2890 != 0) {
    g_flag_005d2890->Locked_005d2890(this);
    return;
  }
  if (this != 0) {
    CriticalSectionPair_Dtor_005d2890();
    Mem_FreeOrRelease(this, g_tag_005d2890);
  }
}
