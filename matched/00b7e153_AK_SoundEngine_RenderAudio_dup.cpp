// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [UI] Calls Obj_ReleaseEventAndClear (00b7dfce) on the address of the global data at 019884f8; used by Xui_ShutdownAndUnregisterAll.
// NAME: Xui_Call_Obj_ReleaseEventAndClear
// FUNCTION: 00b7e153
struct SoundEngineObj {
    void Render();
};
extern SoundEngineObj g_soundEngineObj;
void RenderAudio_dup() { g_soundEngineObj.Render(); }
