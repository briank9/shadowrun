// STATUS: MATCH
// DOES: [App] Releases the settings, the achievements and the objects of up to four players.
struct R { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Rel(); };
extern R* g_r;
struct S {
  R* s[4];
  R* last;
  void Shut();
};
// FUNCTION: 00736820
void S::Shut() {
  s[4]->Rel();
  if (g_r) g_r->Rel();
  for (int i = 0; i < 4; i++) {
    if (s[i]) { s[i]->Rel(); s[i] = 0; }
  }
}

