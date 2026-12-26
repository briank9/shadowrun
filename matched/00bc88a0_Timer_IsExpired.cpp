// STATUS: MATCH
// DOES: [Math] Returns 1 when more than one second has passed since the time an object keeps.
// NAME: SyncTimer_IsOverOneSecond
struct Timer {
    int pad[0x2e];        // +0 .. +0xb7
    double lastTime;      // +0xb8
    bool IsExpired(double now);
};

// FUNCTION: 00bc88a0
bool Timer::IsExpired(double now)
{
    if (now - lastTime > 1.0)
        return true;
    return false;
}
