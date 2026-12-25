// STATUS: MATCH
// NAME: Adept::Team::AddPlayer
// DOES: [Teams] Adds a player to the list of a team, unless they are in it already.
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
