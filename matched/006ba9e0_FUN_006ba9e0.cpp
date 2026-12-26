// STATUS: first draft (unlisted_3237)
// DOES: [Effects] Clears the two global marks at 0x1941a94 and 0x1941a95 (shocks that the player feels).
// NAME: PixelStorm_ClearFeedbackMarks
extern char g_1941a94;
extern char g_1941a95;

// FUNCTION: 006ba9e0
void FUN_006ba9e0()
{
    g_1941a94 = 0;
    g_1941a95 = 0;
}
