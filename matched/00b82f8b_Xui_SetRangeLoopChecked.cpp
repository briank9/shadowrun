// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Plays the first pair of named frames of a fallback table that the visual of a control has.
// NAME: XuiControl_PlayVisualFallback
// FUNCTION: 00b82f8b
extern int g_xuiTbl[];
int __stdcall Xui_SetRangeChecked(int h, int normal, int zero, int end);

int __stdcall Xui_SetRangeLoopChecked(int h, int i)
{
    while (1) {
        if (i < 0)
            return 0x80300026;
        int r = Xui_SetRangeChecked(h, g_xuiTbl[i * 4], 0, g_xuiTbl[i * 4 + 1]);
        if (r >= 0)
            break;
        i = g_xuiTbl[i * 4 + 2];
    }
    return 0;
}
