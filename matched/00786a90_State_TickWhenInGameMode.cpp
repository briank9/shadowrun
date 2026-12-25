// STATUS: MATCH
// DOES: [Network] Asks the host to set or clear the first flag of the match state, while a match is connected (state 7) and this machine has a client.
extern int DAT_0193e588;
struct Hive { void Build(int a); };
extern Hive* DAT_0193f658;
struct SubObj { void GetSubobjectAt0xFB8(); };
extern SubObj g_0193e520;
struct TickOwner { void State_TickWhenInGameMode(int unused); };
// FUNCTION: 00786a90
void TickOwner::State_TickWhenInGameMode(int unused) {
    if (DAT_0193e588 == 7) {
        g_0193e520.GetSubobjectAt0xFB8();
        if (DAT_0193f658 != 0) {
            DAT_0193f658->Build(unused);
            return;
        }
    }
}
