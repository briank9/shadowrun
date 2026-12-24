// STATUS: MATCH
// DOES: [HUD] Mission script action for the HUD, runs once: shows or hides the HUD, controls the picture slide show, adds or removes map markers, shows text messages or changes one HUD part of the chosen players.
// NAME: sr::Action_HUD::Execute
struct Vec4 { float x, y, z, w; };

struct Hud {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void SetEnabled(bool enabled);
  void SetVec(const Vec4& v);
  void SetParams(int id, float x, float z, float y);
  void UpdateState();
  void SetRange(int first, int last, float x, float z, float w, float y);
};

struct HudId { Hud* Get(); };
struct Player {
  char pad_0[0x70];
  HudId id;
};
struct Service {
  Player* GetPlayer();
  void DispatchActiveHandlers(bool active);
};
extern Service* g_service;

namespace Adept {
struct AIInterface {
  char pad_0[0x50];
  bool done;
  char pad_51[0x5c - 0x51];
  void vf33();
};
}

namespace sr {
struct Action_HUD : Adept::AIInterface {
  int action;
  char pad_60[8];
  float x, y, z, w;
  char pad_78[0x170 - 0x78];
  Vec4 vec;
  char pad_180[0x1b0 - 0x180];
  int first, last;
  void UpdateList();
  void NotifyActiveEntities();
  void DispatchByState();
  void NotifyMatchingEntities(bool enabled);
  void BroadcastState();
  void vf33();
};

// FUNCTION: 00827d70
void Action_HUD::vf33() {
  Adept::AIInterface::vf33();
  if (done) return;
  Hud* hud = 0;
  Player* player = g_service->GetPlayer();
  Hud* found = player->id.Get();
  if (found) hud = found;
  switch (action) {
  case 1: g_service->DispatchActiveHandlers(true); break;
  case 2: g_service->DispatchActiveHandlers(false); break;
  case 3: hud->SetEnabled(true); break;
  case 4: hud->SetEnabled(false); break;
  case 5: hud->SetVec(vec); break;
  case 6: hud->SetParams(first, x, z, y); break;
  case 7: hud->UpdateState(); break;
  case 8: hud->SetRange(first, last, x, z, w, y); break;
  case 9: UpdateList(); break;
  case 10: NotifyActiveEntities(); break;
  case 11: case 15: case 16: DispatchByState(); break;
  case 12: NotifyMatchingEntities(true); break;
  case 13: NotifyMatchingEntities(false); break;
  case 14: BroadcastState(); break;
  }
  done = true;
}
}
