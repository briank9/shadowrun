// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// FUNCTION: 00b7e153
struct SoundEngineObj {
    void Render();
};
extern SoundEngineObj g_soundEngineObj;
void RenderAudio_dup() { g_soundEngineObj.Render(); }
