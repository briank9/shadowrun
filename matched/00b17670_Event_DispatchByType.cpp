// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Changes the stored times of an agent after a jump in time.
// NAME: hkAgentNnMachine_WarpTimeOfAgent
extern const float g_minusOne;
struct Ev;
typedef void (*Handler)(Ev*, void*, float, float, void**);
struct Ev { unsigned char type; unsigned char sub; char pad[0x1a]; float val; char d20[0x10]; char d30[0x10]; };

// FUNCTION: 00b17670
void Event_DispatchByType(Ev* e, float a, float b, void** tbl)
{
  switch (e->type) {
  case 2:
  case 6: {
    Handler h = *(Handler*)((char*)*tbl + (e->sub + 0x5b) * 0x40);
    if (h) h(e, e->d20, a, b, tbl);
    return;
  }
  case 4: {
    void* d = e->d30;
    if (e->val == a) e->val = b; else e->val = g_minusOne;
    Handler h = *(Handler*)((char*)*tbl + (e->sub + 0x5b) * 0x40);
    if (h) h(e, d, a, b, tbl);
    return;
  }
  }
}
