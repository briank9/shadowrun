// STATUS: MATCH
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
