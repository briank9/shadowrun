// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 32 bytes from +0x70 of the object to the argument; virtual function 05 of CustomAabbPhantom and 1 more class.
// NAME: Obj_Copy_00ac0a80
struct Box {
  float v[8];
};

struct Phantom {
  char pad_0[0x6c];
  Box box;
  virtual void vf05(Box* out);
};

// FUNCTION: 00ac0a80
void Phantom::vf05(Box* out) {
  out->v[0] = box.v[0];
  out->v[1] = box.v[1];
  out->v[2] = box.v[2];
  out->v[3] = box.v[3];
  out->v[4] = box.v[4];
  out->v[5] = box.v[5];
  out->v[6] = box.v[6];
  out->v[7] = box.v[7];
}
