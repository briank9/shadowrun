// STATUS: MATCH
// DOES: [Player] Counts an event for the achievements of the player, if there is the object for them; virtual function 52 of sr::humanPlayer.
struct StatObj {
    void Stat_IncCappedByIndex(int a);
};
namespace sr {
struct humanPlayer {
    char pad_0[0x54c];
    StatObj* field_54c;
    void vf34(int a);
};
}
// FUNCTION: 007c2b50
void sr::humanPlayer::vf34(int a)
{
    if (field_54c != 0) {
        field_54c->Stat_IncCappedByIndex(a);
    }
}
