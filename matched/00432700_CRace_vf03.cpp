// STATUS: MATCH (handled flag: notify arm falls to the shared *h=1 tail, case arms return; else-arm tail as "if (*h == 0) return OnNotifyPress")
// DOES: [Menus] Handles the buttons of the screen for choosing a race.
// NAME: CRace::OnPress
struct Base {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Notify(int obj, char* code, int* arg);   // slot 3 (+0xc)
  void PlaySoundAccept();
  int OnNotifyPress(int id, int a, int* h);
};
struct CRace : Base {
  int pad4[2];
  int backButton;     // +0x0c
  int pad10[(0x6c - 0x10) / 4];
  int f6c, f70, f74, f78, f7c, f80;
  int pad84[(0x98 - 0x84) / 4];
  int f98;
  void SetPendingState(int s);
  int vf03(int id, int a, int* h);
};

// FUNCTION: 00432700
int CRace::vf03(int id, int a, int* h) {
    bool handled = true;
    if (id == backButton || id == f80) { char code = -1; int arg = 0; Notify(f98, &code, &arg); }
    else if (id == f6c) { PlaySoundAccept(); SetPendingState(2); *h = 1; return 0; }
    else if (id == f70) { PlaySoundAccept(); SetPendingState(3); *h = 1; return 0; }
    else if (id == f74) { PlaySoundAccept(); SetPendingState(4); *h = 1; return 0; }
    else if (id == f78) { PlaySoundAccept(); SetPendingState(1); *h = 1; return 0; }
    else if (id == f7c) { PlaySoundAccept(); SetPendingState(7); *h = 1; return 0; }
    else handled = false;
    if (handled) { *h = 1; return 0; }
    else { if (*h == 0) return OnNotifyPress(id, a, h); return 0; }
}
