// STATUS: MATCH
// NAME: sr::BipedPositionUpdate::ResetClient
// DOES: [Network] Forgets what a client has received and empties its record at offset 0x2b0; virtual function 11 of sr::BipedPositionUpdate.
// FUNCTION: 00981b80
struct Ctx {
  char pad_0[0x44];
  int idx;
};

struct NetUpdate {
  void vf0B(Ctx* c);
};

struct Buf {
  char pad_0[0x20];
  void ResetAndFree();
};

struct BipedPositionUpdate {
  NetUpdate base;
  char pad_1[0x2af];
  Buf bufs[1];
  void vf0B(Ctx* c);
};

void BipedPositionUpdate::vf0B(Ctx* c) {
  base.vf0B(c);
  bufs[c->idx].ResetAndFree();
}
