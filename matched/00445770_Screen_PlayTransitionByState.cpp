// STATUS: MATCH
// DOES: [Menus] Plays the animation for the page of the vote screen that is shown now.
// NAME: VoteKickScene::PlayPageAnimation
int __stdcall XuiElementFindNamedFrame(int hObj, const wchar_t* name, int* frame);
int __stdcall XuiElementPlayTimeline(int hObj, int start, int initial, int stop, int loop, int recurse);
struct Screen {
    int f0; int h; char pad8[0x150]; int state; int start; int stop;
    void PlayTransitionByState();
};
// FUNCTION: 00445770
void Screen::PlayTransitionByState() {
    switch (state) {
    case 1:
        XuiElementFindNamedFrame(h, L"VoteCalled1", &start);
        XuiElementFindNamedFrame(h, L"end_VoteCalled1", &stop);
        break;
    case 2:
        XuiElementFindNamedFrame(h, L"VoteCalled2", &start);
        XuiElementFindNamedFrame(h, L"end_VoteCalled2", &stop);
        break;
    case 3:
        XuiElementFindNamedFrame(h, L"VotersScreen1", &start);
        XuiElementFindNamedFrame(h, L"end_VotersScreen1", &stop);
        break;
    case 4:
        XuiElementFindNamedFrame(h, L"VotersScreen2", &start);
        XuiElementFindNamedFrame(h, L"end_VotersScreen2", &stop);
        break;
    case 5:
        XuiElementFindNamedFrame(h, L"PlayerAction", &start);
        XuiElementFindNamedFrame(h, L"end_PlayerAction", &stop);
        break;
    case 6:
        XuiElementFindNamedFrame(h, L"PartyActionHost", &start);
        XuiElementFindNamedFrame(h, L"end_PartyActionHost", &stop);
        break;
    case 7:
        XuiElementFindNamedFrame(h, L"PartyActionMember", &start);
        XuiElementFindNamedFrame(h, L"end_PartyActionMember", &stop);
        break;
    }
    XuiElementPlayTimeline(h, start, start, stop, 0, 0);
}
