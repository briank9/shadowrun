// STATUS: MATCH
// NAME: Player_IsEitherMuted
// DOES: [Voice chat] Returns whether one of two players has muted the other one.
struct SoundPairs;
struct SoundPairsMgr {
    virtual void s0();
    bool ArePairsExclusive(SoundPairs* a, int b);
};
extern SoundPairsMgr* g_soundPairsMgr;
struct SoundPairs {
    bool CheckedPairsExclusive(int b);
};
// FUNCTION: 0050e9b0
bool SoundPairs::CheckedPairsExclusive(int b)
{
    if (b == 0 || g_soundPairsMgr == 0) return false;
    return g_soundPairsMgr->ArePairsExclusive(this, b);
}
