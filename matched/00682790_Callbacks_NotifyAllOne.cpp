// STATUS: MATCH
// DOES: [Network] Destroys the six objects that describe the messages of the game.
struct Callback { virtual void Notify(int) = 0; };
extern Callback* g_callbacks[6];

// FUNCTION: 00682790
void NotifyAllOne() {
    if (g_callbacks[0]) g_callbacks[0]->Notify(1);
    if (g_callbacks[1]) g_callbacks[1]->Notify(1);
    if (g_callbacks[2]) g_callbacks[2]->Notify(1);
    if (g_callbacks[3]) g_callbacks[3]->Notify(1);
    if (g_callbacks[4]) g_callbacks[4]->Notify(1);
    if (g_callbacks[5]) g_callbacks[5]->Notify(1);
}
