// STATUS: MATCH
// DOES: [Rendering] Makes a shader pass the active one, unless it already is, and ends the one before.
// NAME: Shader_SetActivePass
struct Saver;
struct State {
  int field0, flags, field8, mode;
};
struct Manager {
  void Reset();
};
extern Saver* g_saver;
extern State* g_state;
extern Manager* g_manager;
extern int g_mode;
extern void sub_537270(Saver*);
extern void sub_537190(Saver*);
extern void sub_5372e0(Saver*, int);
extern void sub_536be0(Saver*);

// FUNCTION: 0057eae0
bool FPState_SetActiveSaver(Saver* saver, State* __restrict state) {
  bool changed = saver != g_saver || state != g_state;
  if (changed) {
    if (g_saver) {
      sub_537270(g_saver);
      sub_537190(g_saver);
      g_manager->Reset();
    }
    sub_5372e0(saver, state->flags);
    sub_536be0(saver);
    g_state = state;
    g_saver = saver;
    g_mode = state->mode;
  }
  return changed;
}
