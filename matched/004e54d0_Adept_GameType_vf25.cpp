// STATUS: MATCH
// DOES: [Game modes] Starts the clock of a round, at the time limit when there is one, else at 0.
// NAME: Adept::GameType::StartClock
namespace Adept {
struct GameType {
    void vf25();
    char pad_0[0x34];
    unsigned char byte_34;
    char pad_35[3];
    float field_38;
    char pad_3c[0x14];
    double field_50;
    unsigned char byte_58;
    unsigned char byte_59;
};
}

// FUNCTION: 004e54d0
void Adept::GameType::vf25()
{
    byte_58 = 1;
    byte_59 = 1;
    if (byte_34 != 0) {
        field_50 = (double)field_38;
        return;
    }
    field_50 = 0.0;
}
