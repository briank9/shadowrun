// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Undo record of deleted text: inserts the text again and restores the text cursor and the selection.
// NAME: XuiUndoDelete_Undo
struct Range {
    int Update(int start, int value, int count);
};
struct Layout {
    int header;
    Range range;
    void Refresh();
    void SetMode(int mode, int flags);
    void SetSize(int w, int h);
};
struct Changes {
    int reserved[3];
    Layout* layout;
    int start, end, w, h, mode, value;
    int Commit();
};

// FUNCTION: 00b9e8a7
int Changes::Commit()
{
    int result = layout->range.Update(start, value, end - start);
    if (result < 0)
        return result;
    layout->Refresh();
    layout->SetMode(mode, 0);
    layout->SetSize(w, h);
    return 0;
}
