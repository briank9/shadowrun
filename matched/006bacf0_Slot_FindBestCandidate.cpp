// STATUS: MATCH
// DOES: [Effects] Picks the best of four places for a new hit mark on the screen.
// NAME: DirectionalHits_PickSlot
#include <math.h>
struct Slot {
  float score;
  int pad04[10];
  float t;
  int pad30;
  char active;
  char pad35[3];
  int pad38[10];
};
struct Clock { char pad[0x30]; double time; };
extern Slot g_slots[][4];
extern Clock* g_clock;

// FUNCTION: 006bacf0
int __stdcall Slot_FindBestCandidate(int idx, char skip) {
  int best = 0;
  if (!skip) {
    float now = (float)g_clock->time;
    for (int i = 0; i < 4; i++) {
      if (g_slots[idx][i].active && fabs(g_slots[idx][i].t - now) <= 0.25f)
        return i;
    }
  }
  for (int i = 0; i < 4; i++) {
    if (g_slots[idx][i].score <= 0.0f)
      return i;
    if ((double)g_slots[idx][i].score < (double)g_slots[idx][best].score)
      best = i;
  }
  return best;
}
