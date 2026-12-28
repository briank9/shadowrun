// STATUS: MATCH
// FUNCTION: 00b9d0da
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Copies the selected text of an edit field to the clipboard and deletes it; returns 1 without a selection.
// NAME: XuiMultilineEdit_Cut
struct Clip {
    unsigned char pad[0x9c];
    int start;
    int end;
    int Prepare();
    int CopyRange();
    int CopyRangeIfNonEmpty();
};
int Clip::CopyRangeIfNonEmpty() {
    if (start == end) {
        return 1;
    }
    int hr = Prepare();
    if (hr < 0) {
        return hr;
    }
    return CopyRange();
}
