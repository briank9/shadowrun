// STATUS: MATCH
struct ListCheck {
    bool Find(int h);
    void Insert(int h);
};
struct List {
    char pad_0[0x1c];
    ListCheck check;
    void InsertIfNotFlagged(int h);
};
// FUNCTION: 00520280
void List::InsertIfNotFlagged(int h)
{
    if (!check.Find(h)) {
        check.Insert(h);
    }
}
