// STATUS: MATCH
// NAME: Adept::ProcessVoiceTask::Run
// DOES: [Voice chat] Updates the voice manager, when there is one; work step of a background task.
// FUNCTION: 004ee3e0
struct AudioTaskWork {
  void Run();
};
extern AudioTaskWork* g_ProcessAudioTask_1278d08;

struct ProcessAudioTask {
  bool vf01();
};

bool ProcessAudioTask::vf01() {
  if (g_ProcessAudioTask_1278d08) {
    g_ProcessAudioTask_1278d08->Run();
  }
  return false;
}
