// STATUS: MATCH
// DOES: [Core] Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0080e9e0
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
