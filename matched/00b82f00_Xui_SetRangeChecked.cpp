// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the timeline of the visual of a control between two named frames, from an optional third one on.
// NAME: XuiControl_PlayVisualRange
long __stdcall Xui_GetChildHandleChecked(int h, int* out);
long __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);
long __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);

// FUNCTION: 00b82f00
long __stdcall Xui_SetRangeChecked(int hObj, const wchar_t* szMin, const wchar_t* szCur, const wchar_t* szMax)
{
    int nMax;
    int h = 0;
    int nCur;
    long hr = Xui_GetChildHandleChecked(hObj, &h);
    if (hr < 0)
        return hr;
    int hh = h;
    int nMin;
    Xui_GetValueByName(hh, szMin, &nMin);
    Xui_GetValueByName(hh, szMax, &nMax);
    if (nMin < 0 || nMax < 0)
        return 0x80070057;
    nCur = nMin;
    if (szCur != 0) {
        Xui_GetValueByName(hh, szCur, &nCur);
        if (nCur < 0 || nCur < nMin || nCur > nMax)
            return 0x80070057;
    }
    return Xui_PropagateToChildrenChecked(hh, nMin, nCur, nMax, 1, 1);
}
