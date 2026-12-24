// STATUS: MATCH
// DOES: [AI] Goes on to the next step of the attack plan when the first group has reached its area.
// NAME: sr::teame_ctfAttack::AdvanceFirstGroup
// Seq::AdvanceTimedStep: sister of 00852b90/00852990. Advances the step index once the current step's condition
// is satisfied; at the end resets and sends the player on, otherwise restarts the timer and plays the next step.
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
  void Follow(void* t);       // 0x847a20
  void MoveTo(void* t);       // 0x847950
  void Start(Item* it);       // 0x847f80
};
struct PlayerList { Player* GetNth(int n); };   // 0x480a20
struct Owner { char pad_0[0x8c]; PlayerList list; };
struct OwnerHandle { int h; Owner* Resolve(); };      // 0x771d70
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                          // 0x126deec
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct World {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i)
  V4(j) V4(k) V4(l) virtual void m0();
  virtual bool IsRunning();   // +0x274
};
extern World* g_world;                          // 0x127905c

struct Seq {
  char pad_0[0x40];
  OwnerHandle owner;          // +0x40
  char pad_44[0x58 - 0x44];
  char target[4];             // +0x58
  char pad_5c[0x88 - 0x5c];
  double startTime;           // +0x88
  char pad_90[0xbc - 0x90];
  Sequence* seq;              // +0xbc
  char pad_c0[0xd0 - 0xc0];
  bool done;                  // +0xd0
  bool loop;                  // +0xd1
  char pad_d2[0xd6 - 0xd2];
  bool checkBlocking;         // +0xd6
  int index;                  // +0xd8
  bool Check(void* pos, Player* p, float dur, double elapsed, int flag);   // 0x852680
  void* GetDestination();     // 0x851d70
  void AdvanceTimedStep();
};

// FUNCTION: 00852800
void Seq::AdvanceTimedStep()
{
  if (index == -1) return;
  PlayerList* l = &owner.Resolve()->list;
  Player* p = l->GetNth(0);
  World* w = g_world;
  if (p->Count(1) == 0) return;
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
    p->SetState(1);
    if (w->IsRunning())
      p->Follow(target);
    else
      p->MoveTo(GetDestination());
    return;
  }
  startTime = g_clock->now;
  p->SetState(6);
  p->Start(seq->items[index]);
}
