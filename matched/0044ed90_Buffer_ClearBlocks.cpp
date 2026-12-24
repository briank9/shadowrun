// STATUS: MATCH twin of 00441cb0
// DOES: [Menus] Clears the 16 rows of a team list on the scoreboard.
// NAME: XUI::CSRScoreBoardList::ClearRows
struct Row {
    wchar_t labels[12][260];
    wchar_t title[260];
    int x, y;
    void Clear() {
        for (int i = 0; i < 12; ++i) labels[i][0] = 0;
        title[0] = 0;
        x = 0;
        y = 0;
    }
};

struct Table {
    char pad[8];
    int count;
    Row* rows;
    void Reset();
};

// FUNCTION: 0044ed90
void Table::Reset() {
    count = 0;
    for (int i = 0; i < 16; ++i) rows[i].Clear();
}
