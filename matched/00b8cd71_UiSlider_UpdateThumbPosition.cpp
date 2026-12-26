// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Shows the value of a slider: puts the timeline of the thumb to the frame between the first and last one of its state.
// NAME: XuiSlider_ShowValue
int __stdcall Handle_FindSlotForValue(int h);
int __stdcall Resource_GetValueAfterZeroInit7D2(int h);
long __stdcall Xui_QueryStringPropertyChecked(int h, int* out);
void __stdcall Xui_GetRangeIndices(int h, int enabled, int focus, int* pStart, int* pEnd);
long __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
long __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);

struct UiSlider {
    int hObj0;
    int hObj;
    int pad_8[2];
    int rangeMin;
    int rangeMax;
    int value;
    __forceinline int Map(int start, int end) {
        if (rangeMax == rangeMin) {
        } else if (rangeMax <= rangeMin || rangeMax - rangeMin >= 0)
            return (value - rangeMin) * (end - start) / (rangeMax - rangeMin) + start;
        return end;
    }
    void UpdateThumbPosition(int bThumb, int bFocusGiven, int focus);
};

// FUNCTION: 00b8cd71
void UiSlider::UpdateThumbPosition(int bThumb, int bFocusGiven, int focus)
{
    if (hObj == 0)
        return;
    int foc = bFocusGiven ? focus : Handle_FindSlotForValue(hObj0);
    int enabled = Resource_GetValueAfterZeroInit7D2(hObj0);
    int prop;
    Xui_QueryStringPropertyChecked(hObj, &prop);
    if (prop != 0) {
        int start = -1;
        int end = -1;
        Xui_GetRangeIndices(hObj, enabled, foc, &start, &end);
        if (start >= 0 && end >= 0) {
            int pos = Map(start, end);
            Xui_PropagateToChildrenChecked(hObj, pos, pos, pos, 1, 0);
        }
    }
    if (bThumb != 0) {
        int hThumb;
        Xui_FindNamedEntryChecked(hObj, L"SliderThumb", &hThumb);
        if (hThumb != 0) {
            int start = -1;
            int end = -1;
            Xui_GetRangeIndices(hThumb, enabled, foc, &start, &end);
            if (start >= 0 && end >= 0)
                Xui_PropagateToChildrenChecked(hThumb, start, start, end, 1, 1);
        }
    }
}
