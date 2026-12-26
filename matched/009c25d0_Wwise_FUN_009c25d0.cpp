// STATUS: MATCH
// DOES: [Audio] Sets a switch group of a game object to the switch of this action.
// NAME: Wwise::ActionSetSwitch_Execute_009c25d0
struct SE9c25 { int Init(int a, int b, int c); };
extern SE9c25* g_se_9c25;
struct Cfg9c25 { char pad_0[0x24]; int x24; int x28; char pad_2[8]; int x34; };
struct Ctx9c25 { char pad_0[0x24]; int x24; int x28; int Go(Cfg9c25* s); };

// FUNCTION: 009c25d0
int Ctx9c25::Go(Cfg9c25* s)
{
    g_se_9c25->Init(x24, x28, s->x34);
    return 1;
}
