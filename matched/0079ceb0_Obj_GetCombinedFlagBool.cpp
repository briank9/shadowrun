// STATUS: MATCH
// DOES: [HUD] Tells whether an element of the HUD is to be drawn: depending on a mark of the window, one or the other of its two switches decides.
// NAME: HUDElement_IsVisibleNow
struct FlagSub { char pad_0[0x464]; bool flag464; };
struct FlagObj { char pad_0[0xd]; bool flagD; bool flagE; char pad_f[0x18-0xf]; FlagSub* sub; bool GetCombinedFlagBool(); };
// FUNCTION: 0079ceb0
bool FlagObj::GetCombinedFlagBool() {
    bool f = sub->flag464;
    if (f && !flagD) return false;
    if (!f && !flagE) return false;
    return true;
}
