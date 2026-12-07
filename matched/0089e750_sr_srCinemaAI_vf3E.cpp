// STATUS: MATCH
// FUNCTION: 0089e750
void Game_FrameUpdate();

struct UiHost {
    void Ui_ToggleFlagState();
    void TwoStepCleanup();
};

void UiHost::TwoStepCleanup()
{
    Game_FrameUpdate();
    Ui_ToggleFlagState();
}
