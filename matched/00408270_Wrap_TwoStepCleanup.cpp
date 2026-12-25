// STATUS: MATCH
// DOES: [Core] Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0x00408270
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
