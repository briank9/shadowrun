// STATUS: MATCH
// DOES: [Network] Passes the number of a finished packet to the world update of the client or the server.
// NAME: sr::SrGameDataPipe::OnPacketDone
// sr::SrGameDataPipe::vf05: in the two lobby modes with sub state 3, flushes the pending holder depending on flags.
struct Holder {
  void* pending;
  void Flush(int a);             // 0x861a00
};
struct Mgr1 { char pad_0[0x19c]; Holder* holder; };     // +0x19c
struct Mgr2 { char pad_0[0xbb4]; Holder* holder; };     // +0xbb4
extern Mgr1* g_mgr1;             // 0x1279074
extern Mgr2* g_mgr2;             // 0x193f658

struct Game {
  int* GetSub();                 // 0x680cd0
  bool GetFlag();                // 0x63d190
};
extern Game g_game;              // 0x193e520

struct Mode;
extern Mode g_modeA;             // 0x1942ce0
extern Mode g_modeB;             // 0x1942ca0
struct App { char pad_0[0xd4]; Mode* mode; };
extern App* g_app;               // 0x1277b7c

struct Player {
  char pad_0[0x1b0];
  char b1b0;                     // +0x1b0
  char b1b1;                     // +0x1b1
  char pad_1b2[0xb28 - 0x1b2];
  unsigned flags;                // +0xb28
  bool Bit4() const { return ((flags >> 4) & 1) != 0; }
  bool Bit3() const { return ((flags >> 3) & 1) != 0; }
};

namespace sr {
struct SrGameDataPipe {
  virtual void v0();
  char pad_4[0xc];
  Player* player;                // +0x10
  void vf05(int a, int b);
};
}

// FUNCTION: 00760790
void sr::SrGameDataPipe::vf05(int a, int b)
{
  Mode* m = g_app->mode;
  if (m == &g_modeA || m == &g_modeB) {
    if (*g_game.GetSub() == 3 && player != 0) {
      if (g_game.GetFlag()) {
        if (player->Bit4() && player->b1b0 == 0 && player->Bit3()) {
          g_mgr1->holder->Flush(a);
          return;
        }
      } else {
        if (player->b1b1 != 0)
          g_mgr2->holder->Flush(a);
      }
    }
  }
}
