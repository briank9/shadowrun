// STATUS: MATCH
// DOES: [HUD] Selection wheel, buttons: the select button opens a menu level, goes back or closes the wheel; the three quick slot buttons put the chosen magic, tech or item into that slot and close the wheel.
// NAME: sr::HUDBinding::OnButton
// player/flags edi/ebx swap was a use-count tie: the Send tail duplicated into both if/else arms (cl cross-jumps it back) adds player uses
struct EventSink {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Send(int event, float x, float y, int mode, int a, int b);
};
struct Flags { bool IsClear(int bit); };
struct FlagHandle {
  unsigned value;
  Flags* Resolve();
};
struct SinkHandle { EventSink* Resolve(); };

struct Player {
  char pad_0[0x11c];
  FlagHandle flags;
  char pad_120[0x2e0 - 0x120];
  SinkHandle sink;
  void Select(int index, int a, int b, int c);
  void RouteSlotCommand(int index);
  void SetAllowed(bool allow);
};

struct PlayerHandle { Player* Resolve(); };
struct Owner {
  char pad_0[0x58];
  bool active;
  char pad_59[0x460 - 0x59];
  PlayerHandle player;
};

struct Entry {
  int next;
  char pad_4[0x30 - 4];
};
struct Menu {
  Entry* entries;
  char pad_4[0x30 - 4];
};
extern Menu g_menus[];

namespace sr {
struct HUDBinding {
  char pad_0[0xc];
  bool enabled;
  char pad_d[0x18 - 0xd];
  Owner* owner;
  char pad_1c[0xb0 - 0x1c];
  int menu, slot;
  double timer;
  char pad_c0[0x10];
  float x, y;
  __forceinline void SetMenu(int index) {
    { int& q = slot; q = -1; }
    menu = index;
    timer = 0.0;
  }
  bool vf13(int action, float, float, int);
};

// FUNCTION: 0090efd0
bool HUDBinding::vf13(int action, float, float, int) {
  if (!enabled) return false;
  if (!owner->active) return false;
  Player* player = owner->player.Resolve();
  switch (action) {
  case 0x51:
    if (slot == -1) {
      if (menu == 0) {
        player->sink.Resolve()->Send(0x4f, 0.0f, 0.0f, 2, 0, 0);
      } else {
        menu = 0;
        timer = 0.0;
      }
    } else {
      int next;
      if (menu == 0) {
        SetMenu(slot + 1);
      } else {
        Entry* entries = g_menus[menu].entries;
        next = entries[slot].next;
        if (next != -1) SetMenu(next);
      }
    }
    x = -2.0f;
    y = -2.0f;
    return true;
  case 0x41:
  case 0x42:
  case 0x43: {
    Flags* flags = player->flags.Resolve();
    int index;
    switch (action) {
    case 0x41:
      if (flags && (!flags->IsClear(12) || !flags->IsClear(11))) return true;
      index = 0;
      break;
    case 0x42:
      if (flags && (!flags->IsClear(13) || !flags->IsClear(11))) return true;
      index = 1;
      break;
    case 0x43:
      if (flags && (!flags->IsClear(14) || !flags->IsClear(11))) return true;
      index = 2;
      break;
    default:
      return true;
    }
    if (slot == -1) { player->Select(index, -1, -1, -1); player->sink.Resolve()->Send(0x50, 0.0f, 0.0f, 2, 0, 0); return true; }
    else { player->RouteSlotCommand(index); player->sink.Resolve()->Send(0x50, 0.0f, 0.0f, 2, 0, 0); return true; }
  }
  case 0x50:
    player->SetAllowed(false);
    return true;
  case 7:
  case 8:
    return true;
  case 0x13:
    if (slot == -1 || menu == 0) return true;
  default:
    return false;
  }

}
}
