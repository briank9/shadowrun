// STATUS: MATCH
// DOES: [Rendering] Starts a change of brightness and colours and fades it in within a given time.
// NAME: TonemapEventPlayer::FadeIn
struct NodeRef {
  int ResolveB();
  void Assign(int h);
};

extern float g_FadeEpsilon;

struct Fade {
  char pad_0[0xc];
  NodeRef ref;
  char pad_10[8];
  float progress;
  float duration;
  void SetDuration(int h, float d);
};

// FUNCTION: 0056d180
void Fade::SetDuration(int h, float d)
{
  if ((double)d < (double)g_FadeEpsilon) {
    progress = 1.0f;
    duration = 0.0f;
    ref.Assign(h);
    return;
  }
  if (ref.ResolveB() == h) {
    duration = d;
    return;
  }
  progress = 0.0f;
  duration = d;
  ref.Assign(h);
}
