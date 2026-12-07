// STATUS: 0.0% first draft
struct Node { int a; int val; };
struct Mid { Node* Find(); };

struct Actor {
  char pad_0[0x3cc];
  int slot;
  char pad_1[0x3d8 - 0x3d0];
  int state;
  Mid* GetMid();
  void OnSlotChanged(int* p);
  void RefreshConnectionSlot();
};

// FUNCTION: 007cc7c0
void Actor::RefreshConnectionSlot() {
  Mid* m = GetMid();
  Node* n = m->Find();
  if (n) {
    slot = n->val;
    state = 0xd;
    OnSlotChanged(&slot);
  }
}
