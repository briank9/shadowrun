// STATUS: MATCH
// NAME: gaia::MoverAI::MakeThreatKnown
// DOES: [AI] Marks an opponent as known, if the AI has an entry for them.
struct Body {
  void UpdateStep();
};

Body* __stdcall Registry_FindByTypeKey(int a, int b);

// FUNCTION: 005c2200
void __stdcall Session_ProcessIfResult(int a) {
  Body* b = Registry_FindByTypeKey(a, 0);
  if (b != 0)
    b->UpdateStep();
}
