// STATUS: MATCH
// DOES: [HUD] Returns whether the statistics screen is the present screen during a match (flag at offset 0x650 of the program); false otherwise.
struct GameCtx712110 {
  char pad_0[0x650];
  unsigned char enabled;                               // +0x650
};
struct Obj712110 {
  char pad_0[0x68];
  int id;                                              // +0x68
};
extern GameCtx712110* g_ctx712110;
extern Obj712110* g_obj712110;
extern int g_val712110;

// FUNCTION: 00712110
bool F_00712110() {
  GameCtx712110* c = g_ctx712110;
  if (c->enabled == 0) return false;
  Obj712110* o = g_obj712110;
  return o->id == g_val712110 ? true : false;
}
