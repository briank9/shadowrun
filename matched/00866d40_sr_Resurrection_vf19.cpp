// STATUS: MATCH
// DOES: [Core] Runs the function of the base class and then a second function for the same object.
// FUNCTION: 00866d40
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
