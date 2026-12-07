// STATUS: 97.3% last call becomes a call+ret instead of the original tail jmp into 0x69ecb0 (ret 4 vs tail call)
extern int DAT_0193e588;
struct Hive { void Build(); };
extern Hive* DAT_0193f658;
struct SubObj { void GetSubobjectAt0xFB8(); };
extern SubObj g_0193e520;
struct TickOwner { void State_TickWhenInGameMode(int unused); };
// FUNCTION: 00786a90
void TickOwner::State_TickWhenInGameMode(int unused) {
    if (DAT_0193e588 == 7) {
        g_0193e520.GetSubobjectAt0xFB8();
        if (DAT_0193f658 != 0) {
            DAT_0193f658->Build();
            return;
        }
    }
}
