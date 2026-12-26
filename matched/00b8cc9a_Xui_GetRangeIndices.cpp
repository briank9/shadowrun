// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the first and last frame for the thumb of a slider in its state: "Normal" or "Focus", or the forms with "Disable".
// NAME: XuiSlider_GetThumbFrames
int __stdcall Xui_GetValueByName(int handle, const wchar_t* name, int* out);

// FUNCTION: 00b8cc9a
void __stdcall Xui_GetRangeIndices(int h, int enabled, int focus, int* pStart, int* pEnd)
{
    *pStart = -1;
    *pEnd = -1;
    int idx = -1;
    const wchar_t* start = L"Normal";
    const wchar_t* end = L"EndNormal";
    if (focus) {
        start = L"Focus";
        end = L"EndFocus";
        if (!enabled) {
            Xui_GetValueByName(h, L"FocusDisable", &idx);
            if (idx >= 0) {
                start = L"FocusDisable";
                end = L"EndFocusDisable";
            }
        }
    } else {
        if (!enabled) {
            Xui_GetValueByName(h, L"NormalDisable", &idx);
            if (idx >= 0) {
                start = L"NormalDisable";
                end = L"EndNormalDisable";
            }
        }
    }
    Xui_GetValueByName(h, start, pStart);
    Xui_GetValueByName(h, end, pEnd);
    if (*pStart < 0 || *pEnd < 0) {
        Xui_GetValueByName(h, L"Normal", pStart);
        Xui_GetValueByName(h, L"EndNormal", pEnd);
    }
}
