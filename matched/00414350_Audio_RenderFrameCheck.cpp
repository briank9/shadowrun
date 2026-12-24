// STATUS: MATCH
// DOES: [Network] Tells whether the game is busy connecting, so that the connection screen has to be shown.
// NAME: Menu_IsConnecting
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

extern int g_mode_109ac44;
extern bool g_flag_1101628;
extern int g_busy_193e588;
extern unsigned g_state_193e598;

// FUNCTION: 00414350
bool Audio_RenderFrameCheck()
{
  if ((g_mode_109ac44 == 6 || g_mode_109ac44 == 7) && !g_flag_1101628) {
    NetLock lock;
    if (g_busy_193e588 == 0) {
      if (g_state_193e598 < 22) {
        switch (g_state_193e598) {
        case 0: case 4: case 15: case 16: case 17: case 19: case 20:
          break;
        default:
          return true;
        }
      }
    }
  }
  return false;
}
