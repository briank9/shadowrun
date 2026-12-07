// STATUS: MATCH
namespace sr {
struct HUDPause {
    char pad_0[0xc];
    bool flag_0c;
    bool __thiscall vf11(int a, int b, int c);
};
}

// FUNCTION: 0091d700
bool __thiscall sr::HUDPause::vf11(int a, int b, int c)
{
    if (this->flag_0c != 0) return true;
    return false;
}
