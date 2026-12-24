// STATUS: MATCH
// DOES: [Network] Reads the changes of the world from a network packet.
// NAME: sr::SrGameDataPipe::Read
// sr::SrGameDataPipe::vf03: reads a flag and a 14-bit length, in state 7 hands the stream to the
// player's holder (sub state 3) or the global holder (player flag bit 3), then skips the payload.
struct BitStream {
  char pad_0[0x14];
  int pos;                       // +0x14
  void ReadBool(bool* b);        // 0x65cca0
  void Read14(unsigned* n);      // 0x62ee90
  void SetPosition(unsigned p);  // 0x65d210
};

struct Player;
struct Holder {
  void Process(int id, BitStream* s, int a, Player* p);   // 0x8617f0
};
struct Player {
  char pad_0[0xb28];
  unsigned flags;                // +0xb28
  char pad_b2c[0xbb4 - 0xb2c];
  Holder* holder;                // +0xbb4
  bool Bit3() const { return ((flags >> 3) & 1) != 0; }
};
struct Mgr1 { char pad_0[0x19c]; Holder* holder; };     // +0x19c
extern Mgr1* g_mgr1;             // 0x1279074
extern Player* g_player;         // 0x193f658

struct Game {
  int* GetSub();                 // 0x680cd0
  bool GetFlag();                // 0x63d190
};
extern Game g_game;              // 0x193e520
extern int g_state_193e588;

namespace sr {
struct SrGameDataPipe {
  virtual void v0();
  char pad_4[0xc];
  Player* player;                // +0x10
  void vf03(int a, int b, BitStream* s);
};
}

// FUNCTION: 00760b90
void sr::SrGameDataPipe::vf03(int a, int b, BitStream* s)
{
  bool has = false;
  s->ReadBool(&has);
  if (!has)
    return;
  unsigned n = 0;
  s->Read14(&n);
  int start = s->pos;
  if (g_state_193e588 == 7) {
    if (g_game.GetFlag()) {
      if (*g_game.GetSub() == 3)
        player->holder->Process(0x3d, s, 0, 0);
    } else {
      Player* p = g_player;
      if (p->Bit3())
        g_mgr1->holder->Process(0x3d, s, 0, p);
    }
  }
  s->SetPosition((start + n) & 0x3fff);
}
