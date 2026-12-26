// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets all animated properties of a timeline to the values of a given frame.
// NAME: XuiTimeline_ApplyFrame
void __stdcall Anim_SelectKeyframeByTime(char* rec, int t);

struct TrackSet {
  char pad_0[0x1c];
  int count_1c;
  char* recs_20;
};

// FUNCTION: 00b7ebae
void __stdcall Anim_ForEachTrackSelectKey(TrackSet* p, int t) {
  int off = 0;
  int i = 0;
  if (0 < p->count_1c) {
    do {
      Anim_SelectKeyframeByTime(p->recs_20 + off, t);
      i = i + 1;
      off = off + 0x44;
    } while (i < p->count_1c);
  }
  return;
}
