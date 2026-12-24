// STATUS: MATCH
// DOES: [Game modes] While the match is over: leaves the final screen as soon as nothing has to be waited for any more.
// NAME: sr::srGameType::StepGameEnd
// FUNCTION: 00750690
unsigned char __cdecl Gate_QueryIfReady();
void __cdecl AK_CancelBankCallbackCookie_dup(unsigned char cookie);

struct GameTypeRoundsBase {
    void vf55();
};

struct srGameType {
    void* vptr;
    char pad_4[0xe1 - 4];
    unsigned char f_e1;
    char pad_e2[0x38d - 0xe2];
    unsigned char f_38d;
    void vf55();
};

void srGameType::vf55()
{
    GameTypeRoundsBase* b = (GameTypeRoundsBase*)this;
    b->vf55();
    unsigned char r = Gate_QueryIfReady();
    if (r == 0) {
        this->f_38d = r;
        typedef void (__thiscall* Fn)(void*, int);
        Fn fn = (Fn)((*(void***)this)[0x28c / 4]);
        fn(this, 1);
        AK_CancelBankCallbackCookie_dup(this->f_e1);
    }
}
