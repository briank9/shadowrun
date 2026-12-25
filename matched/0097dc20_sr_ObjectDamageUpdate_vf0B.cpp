// STATUS: MATCH
// NAME: sr::ObjectDamageUpdate::ResetClient
// DOES: [Network] Forgets what a client has received and clears its value at offset 0x288; virtual function 11 of sr::ObjectDamageUpdate.
struct NetUpdate {
  virtual void vf0B(int p);
};

struct ObjectDamageUpdate : NetUpdate {
  char pad_4[0x284];
  int field_288[1];
  virtual void vf0B(int p);
};

// FUNCTION: 0097dc20
void ObjectDamageUpdate::vf0B(int p) {
  field_288[*(int*)(p + 0x44)] = 0;
  NetUpdate::vf0B(p);
}
