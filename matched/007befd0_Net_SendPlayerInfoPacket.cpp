// STATUS: MATCH
// DOES: [Rendering] Probably: draws the model that belongs to the whole map, the sky, unmoved and unturned.
// NAME: sr::srSectorMap::DrawSky
struct Player;
struct Rec;
struct __declspec(align(16)) Pkt {
  int a[0x38];   // +0x00
  int m_e0[8];   // +0xe0
  int m_100[0x18]; // +0x100
  Pkt();
  ~Pkt();
};
struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05();
  virtual void Fill(Pkt* p);   // +0x18
};
struct Info {
  char pad_0[0x1c];
  int kind;  // +0x1c
};
struct Rec {
  bool Check(Player* p, int n);
  void CopyA(Player* p, int id, void* dst);
  void CopyB(Player* p, int id, void* dst);
  void Finish(Player* p);
};
struct Rec2 { Rec* Alloc(Info* i); };
struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Send(Player* p, Rec* r);  // +0x48
};
struct PlayerX : Player {};
Svc* GetSvc();
struct PAlloc { Rec* AllocSlot(Info* i); };

// FUNCTION: 007befd0
void __stdcall Net_SendPlayerInfoPacket(Player* p, Info* info)
{
  Svc* svc = GetSvc();
  bool ok;
  if (info->kind == 0 || info->kind == 0xe)
    ok = true;
  else
    ok = false;
  if (svc && ok) {
    Rec* r = ((PAlloc*)p)->AllocSlot(info);
    if (r) {
      if (r->Check(p, 2)) {
        Pkt pk;
        p->Fill(&pk);
        r->CopyA(p, 0x39, pk.m_e0);
        r->CopyB(p, 0x3a, pk.m_100);
        r->Finish(p);
        svc->Send(p, r);
      }
    }
  }
}
