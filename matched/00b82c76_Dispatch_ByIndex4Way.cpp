// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds a control that can take the focus: 0 next, 1 previous, 2 first below, 3 last below.
// NAME: XuiNavigate_FindInTree
extern int __stdcall Graph_ForEachMatch(void*, int, int);
extern int __stdcall Ui_ForEachMatching(void*, int, int);
extern int __stdcall Ui_FindNextMatching(void*, int, int);
extern int __stdcall Iter_FindMatchingEntry(void*, int, int);

// FUNCTION: 00b82c76
int __stdcall Dispatch_ByIndex4Way(void* obj, int index, int a, int b)
{
    switch (index) {
    case 0: return Graph_ForEachMatch(obj, a, b);
    case 1: return Ui_ForEachMatching(obj, a, b);
    case 2: return Ui_FindNextMatching(obj, a, b);
    case 3: return Iter_FindMatchingEntry(obj, a, b);
    default: return 0;
    }
}
