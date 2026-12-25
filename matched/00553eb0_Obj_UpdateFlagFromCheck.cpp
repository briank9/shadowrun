// STATUS: MATCH
// DOES: [Rendering] Checks whether something is in view, stores the answer at offset 0x20 as 0 or -1 and returns it.
extern "C" char __stdcall Obj_AnyEntryValid(int p);

struct FlagObj {
    char pad_0[0x20];
    int flag;
    bool UpdateFlagFromCheck(int p);
};

// FUNCTION: 0x00553eb0
bool FlagObj::UpdateFlagFromCheck(int p)
{
    char c = Obj_AnyEntryValid(p);
    if (c != 0) {
        flag = -1;
        return true;
    }
    flag = 0;
    return false;
}
