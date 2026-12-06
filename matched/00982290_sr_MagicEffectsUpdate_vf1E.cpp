// STATUS: MATCH
struct NetUpdateBase {
    bool vf1E();
};
namespace sr {
struct MagicEffectsUpdate : NetUpdateBase {
    bool vf1E();
};
}

// FUNCTION: 00982290
bool sr::MagicEffectsUpdate::vf1E() {
    if (NetUpdateBase::vf1E()) return true;
    return false;
}
