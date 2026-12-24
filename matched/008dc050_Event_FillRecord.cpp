// STATUS: MATCH
// Event_FillRecord: copies a 7-field parameter block (floats and ints) into the global event record
// pointed to by DAT_01279d8c, sets the record type to 0x19 and stores the two scalar args.
// FLAGS: /O2 /Gy
// DOES: [Combat] Fills the shared message about a hit (kind 0x19) with the data of the hit.
// NAME: HitMessage_FillKind19
struct Params {
  float f0;
  float f4;
  float f8;
  unsigned int dc;
  float f10;
  unsigned int d14;
  unsigned int d18;
};

struct EventRec {
  char pad_0[4];
  unsigned int type;     // +0x04
  unsigned int a8;       // +0x08
  unsigned int ac;       // +0x0c
  float f10;
  float f14;
  float f18;
  unsigned int d1c;
  float f20;
  unsigned int d24;
  unsigned int d28;
};

extern EventRec* g_eventRec;                           // DAT_01279d8c

// FUNCTION: 008dc050
void Event_FillRecord(Params* p, unsigned int a, unsigned int b) {
  EventRec* r = g_eventRec;
  r->a8 = a;
  r->type = 0x19;
  r->ac = b;
  r->f10 = p->f0;
  r->f14 = p->f4;
  r->f18 = p->f8;
  r->d1c = p->dc;
  r->f20 = p->f10;
  r->d28 = p->d18;
  r->d24 = p->d14;
}
