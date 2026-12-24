// STATUS: MATCH
// DOES: [Game modes] Returns a time of the match by its number, such as the time left or the time since the start.
// NAME: Adept::GameTypeRounds::GetTimeValue
namespace Adept {
struct GameType {
    struct Dispatch {
        void* pad[0x12c / 4];
        double (__thiscall *Now)(GameType*);
        double (__thiscall *Duration)(GameType*);
    } *vt;
    char pad[0xcc];
    float vf3F(int, int);
};
struct GameTypeRounds : GameType {
    double first, second;
    float vf3F(int, int);
};

// FUNCTION: 0051dc60
float GameTypeRounds::vf3F(int kind, int arg) {
    switch (kind) {
    case 0: return float(vt->Duration(this));
    case 1: return float(vt->Now(this) - first);
    case 2: return 0.0f;
    case 3: return float(vt->Now(this) - second);
    default: return GameType::vf3F(kind, arg);
    }
}
}
