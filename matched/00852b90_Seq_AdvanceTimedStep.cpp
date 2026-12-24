// STATUS: MATCH
// DOES: [AI] Goes on to the next step of the plan for the second group of an attacking team.
// NAME: sr::teame_ctfAttack::AdvanceSecondGroup
// Seq_AdvanceTimedStep: advance the step index through the sequence's item list once the current step's
// timer/condition is satisfied; at the end reset and set state 3, otherwise restart the timer and play the step.
struct Item {
  char pad_0[0x1c];
  float duration;     // +0x1c
  char pad_20[0x27 - 0x20];
  bool blocking;      // +0x27
  char pad_28[0x48 - 0x28];
  char pos[4];        // +0x48
  float GetDuration() const { return duration; }
};
template<class T> struct Vec {
  int al;
  T* first;
  T* last;
  T* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
  T& operator[](int i) { return first[i]; }
};
struct Sequence { char pad_0[0x28]; Vec<Item*> items; };

struct Player {
  int Count(int k);           // 0x845eb0
  void SetState(int s);       // 0x847770
  void Start(Item* it);       // 0x847f80
};
struct PlayerList { Player* GetNth(int n); };   // 0x480a20
struct Owner { char pad_0[0x8c]; PlayerList list; };
struct OwnerHandle { Owner* Resolve(); };       // 0x771d70
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct Seq {
  char pad_0[0x40];
  OwnerHandle owner;          // +0x40
  char pad_44[0x90 - 0x44];
  double startTime;           // +0x90
  char pad_98[0xc0 - 0x98];
  Sequence* seq;              // +0xc0
  char pad_c4[0xd0 - 0xc4];
  bool loop;                  // +0xd0
  bool done;                  // +0xd1
  char pad_d2[0xd6 - 0xd2];
  bool checkBlocking;         // +0xd6
  char pad_d7[0xdc - 0xd7];
  int index;                  // +0xdc
  bool Check(void* pos, Player* p, float dur, double elapsed, int flag);   // 0x852680
  void AdvanceTimedStep();
};

// FUNCTION: 00852b90
void Seq::AdvanceTimedStep()
{
  if (index == -1) { done = true; return; }
  PlayerList* l = &owner.Resolve()->list;
  Player* p = l->GetNth(1);
  if (p->Count(1) == 0) { done = true; return; }
  double now = g_clock->now;
  Item* it = seq->items[index];
  if (!Check(seq->items[index]->pos, p, it->GetDuration(), now - startTime, 0))
    return;
  if (checkBlocking && seq->items[index]->blocking) {
    done = true;
    if (!loop) return;
  }
  index++;
  if (index >= seq->items.size()) {
    index = -1;
    seq = 0;
    p->SetState(3);
    return;
  }
  startTime = g_clock->now;
  p->SetState(6);
  p->Start(seq->items[index]);
}
