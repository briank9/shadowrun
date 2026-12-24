// STATUS: MATCH
// DOES: [App] Ends the full screen movie when it is over or was skipped, and goes back to normal drawing.
// NAME: Movie_UpdatePlayback
struct Video {
  bool AdvanceBinkFrame();
  void BinkRelease();
};
struct Manager { void UpdateSubobjAndTime(); };
extern Video *g_video;
extern Manager *g_mgr;
static bool g_playing;
void StartVideo() { g_playing = true; }
struct Dialog {
  char pad[0x150];
  int active;
  char pad154[0x1d4 - 0x154];
  float timer;
  bool flag, stop;
  void ResetIfDone();
};

// FUNCTION: 0070d2f0
void Dialog::ResetIfDone() {
  Video *video = g_video;
  if ((g_playing || active) && (!video->AdvanceBinkFrame() || stop)) {
    g_playing = 0;
    timer = 30.0f;
    flag = false;
    stop = false;
    video->BinkRelease();
    g_mgr->UpdateSubobjAndTime();
  }
}
