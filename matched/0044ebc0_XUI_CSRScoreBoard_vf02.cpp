// STATUS: MATCH
// DOES: [Menus] Sets up the scoreboard.
// NAME: XUI::CSRScoreBoard::OnInit
namespace XUI {
struct Control {
    char pad[0x58];
    void bind(const wchar_t*, Control**);
    int vf02(int, int);
};
struct CSRScoreBoard : Control {
    Control* score[2];
    int pad2[2];
    Control *timer, *uploading, *log, *background;
    int vf02(int, int);
};
extern CSRScoreBoard* g_scoreBoard;

// FUNCTION: 0044ebc0
int CSRScoreBoard::vf02(int a, int b) {
    g_scoreBoard = this;
    bind(L"text_GameScore0", &score[0]);
    bind(L"text_GameScore1", &score[1]);
    bind(L"text_GameTimer", &timer);
    bind(L"UploadingText", &uploading);
    bind(L"logMesg", &log);
    bind(L"logBackground", &background);
    return Control::vf02(a, b);
}
}
