// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out how many lines fit into an edit field, breaks the text again and updates the scroll arrows.
// NAME: XuiMultilineEdit_UpdateLayout
void __stdcall GetDimensions(unsigned handle, float* width, float* height);
struct Obj {
    int pad_0[0x40 / 4];
    unsigned handle;
    int pad_44[2];
    float rowHeight;
    int pad_50[(0x8c - 0x50) / 4];
    int visibleRows;

    void UpdateRange();
    void UpdateLayout();
    void RefreshCachedValue();
};

// FUNCTION: 00b9cdc4
void Obj::RefreshCachedValue()
{
    if (handle) {
        float width, height;
        GetDimensions(handle, &width, &height);
        visibleRows = (int)(height / rowHeight);
    } else {
        visibleRows = 0;
    }
    UpdateRange();
    UpdateLayout();
}
