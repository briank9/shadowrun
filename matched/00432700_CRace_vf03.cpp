// STATUS: 59.5% all code identical except tail merging: original jumps the f78 case into the f6c tail and the *h!=0 return into the f6c xor; ours keeps f78 separate (v10-style int r=0 form merges right but keeps r in edi)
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
  if (id == backButton || id == f80) {
    char code = -1;
    int arg = 0;
    Notify(f98, &code, &arg);
    *h = 1;
    return 0;
  }
  if (id == f6c) { PlaySoundAccept(); SetPendingState(2); *h = 1; return 0; }
  if (id == f70) { PlaySoundAccept(); SetPendingState(3); *h = 1; return 0; }
  if (id == f74) { PlaySoundAccept(); SetPendingState(4); *h = 1; return 0; }
  if (id == f78) { PlaySoundAccept(); SetPendingState(1); *h = 1; return 0; }
  if (id == f7c) { PlaySoundAccept(); SetPendingState(7); *h = 1; return 0; }
  if (*h) return 0;
  return OnNotifyPress(id, a, h);
}
