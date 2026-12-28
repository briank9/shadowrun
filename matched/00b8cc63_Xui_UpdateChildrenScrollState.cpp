// STATUS: MATCH
// FUNCTION: 00b8cc63
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Switches the two arrows of a slider on or off, depending on whether the value can still get smaller or larger.
// NAME: XuiSlider_UpdateArrows
extern void __stdcall SetEnabled(void* child, int enabled);
struct Scroll {
    int f0, f4;
    void* prevBtn;
    void* nextBtn;
    int minVal;
    int maxVal;
    int curVal;
    void UpdateChildren();
};
void Scroll::UpdateChildren() {
    if (prevBtn) {
        SetEnabled(prevBtn, curVal > minVal);
    }
    if (nextBtn) {
        SetEnabled(nextBtn, curVal < maxVal);
    }
}
