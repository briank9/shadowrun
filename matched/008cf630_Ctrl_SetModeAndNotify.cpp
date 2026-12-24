// STATUS: MATCH
// DOES: [Weapons] Probably: Chooses in which views the projectile can be seen, all or none.
// NAME: sr::Projectile::SetViewMode
struct Tag {
  bool Matches(unsigned id);
};
extern unsigned g_id;
struct Target {
  char pad[8];
  Tag* tag;
  void Notify(int value, int index);
};
struct Handle {
  Target* Resolve();
  unsigned value;
};
struct Ctrl {
  char pad[0x60];
  Handle handle;
  char pad_64[0x448 - 0x64];
  int mode;
  void Ctrl_SetModeAndNotify(int next);
};

// FUNCTION: 008cf630
void Ctrl::Ctrl_SetModeAndNotify(int next) {
  if (mode != next) {
    mode = next;
    Target* target = handle.Resolve();
    if (target && target->tag->Matches(g_id)) {
      if (mode == 1)
        target->Notify(0, -1);
      else
        target->Notify(0xffff, -1);
    }
  }
}
