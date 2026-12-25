// STATUS: MATCH
// DOES: [Text] Returns whether a shared wide text is empty or has only spaces and tabs.
// FLAGS: /O2 /Gy
struct WideText {
    short* text;
    bool IsBlankWide();
};

// FUNCTION: 00466dc0
bool WideText::IsBlankWide()
{
    short* p = text;
    if (p == 0) {
        return true;
    }
    while (*p == 0x20 || *p == 9) p = p + 1;
    if (*p != 0) {
        return false;
    }
    return true;
}
