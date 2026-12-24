// STATUS: MATCH
// DOES: [Weapons] Tells whether the weapon in hand can fire now, judged by the animation of the character.
// NAME: sr::Biped::CanFireInAnimation
// Player_IsEligibleAction: resolve the owner handle; eligible when the object is not airborne/special, not one of
// the type pair, and either its +0xf8 flag is set or the current slot target's +0x6b flag is set.
struct Obj {
  char pad_0[0xf8];
  char m_f8;                                           // +0xf8
  bool IsAirOrSpecialState();                          // 0x8c1480
  bool IsTypeOneOfPair(int a);                         // 0x8c13d0
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target { char pad_0[0x6b]; char m_6b; };
struct Handle { unsigned h; Target* ReturnValueIfLive(); };

struct Player {
  char pad_0[0x354];
  Handle* handles;                                     // +0x354
  char pad_358[0x364 - 0x358];
  int cur;                                             // +0x364
  unsigned* GetHandlePtr();                            // 0x964ba0
  bool IsEligibleAction();
};

// FUNCTION: 0093fcf0
bool Player::IsEligibleAction() {
  unsigned* ph = GetHandlePtr();
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o != 0 && !o->IsAirOrSpecialState() && !o->IsTypeOneOfPair(0) &&
      (o->m_f8 != 0 || handles[cur].ReturnValueIfLive()->m_6b != 0))
    return true;
  return false;
}
