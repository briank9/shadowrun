// STATUS: MATCH
// FUNCTION: 004ee1d0
struct AudioTaskWork {
  void Run();
};
extern AudioTaskWork* g_ProcessAudioTask_1279030;

struct ProcessAudioTask {
  bool vf01();
};

bool ProcessAudioTask::vf01() {
  if (g_ProcessAudioTask_1279030) {
    g_ProcessAudioTask_1279030->Run();
  }
  return false;
}
