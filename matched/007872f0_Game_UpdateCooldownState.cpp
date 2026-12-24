// STATUS: MATCH
// DOES: [Menus] Runs the countdown in the lobby before a match: starts it at 5.9 seconds, counts down or stops it.
// NAME: Lobby_UpdateCountdown
struct Sub { char pad_0[4]; int busy; bool active; char pad_9[3]; float time; };
struct Game {
  char pad_0[0x68];
  int state;                                   // +0x68
  bool Query_IsListEmpty();                    // 0x682cf0
  Sub* GetSub();                               // 0x680cd0
  void Net_SendHiveTransactionRequest(char c, float x);  // 0x68ae20
};
extern Game g_game;                            // 0x193e520
struct Svc { virtual void v0(); virtual void v1(); virtual bool IsOn(); };
extern Svc* g_svc;                             // 0x193f658

// FUNCTION: 007872f0
void __stdcall Game_UpdateCooldownState(char on, float t)
{
  if (g_game.state != 7) return;
  if (g_game.Query_IsListEmpty()) return;
  Sub* s = g_game.GetSub();
  Svc* svc = g_svc;
  if (s->busy != 0) return;
  bool b = s->active;
  float f = s->time;
  if (svc->IsOn() && on) {
    if (b) {
      f = f - 1.0;
    } else {
      b = true;
      f = t < 0.0f ? 5.9f : t;
    }
  } else {
    f = 0.0f;
    b = false;
  }
  g_game.Net_SendHiveTransactionRequest(b, f);
}
