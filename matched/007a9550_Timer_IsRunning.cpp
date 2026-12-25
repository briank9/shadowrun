// STATUS: MATCH
// DOES: [Player] Returns whether the float at offset 0xdf0 is above zero.
struct Timer {
    char pad_0[0xdf0];
    float field_df0;
    bool IsRunning(void);
};
// FUNCTION: 007a9550
bool Timer::IsRunning(void)
{
    if (field_df0 <= 0.0f) return false;
    return true;
}
