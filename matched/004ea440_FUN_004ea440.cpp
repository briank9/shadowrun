// STATUS: MATCH
// NAME: TeamRelations_Remove
// DOES: [Teams] Removes the entry for a pair of teams from the table of team relations.
// cdecl (a, b): key = (a << 8) + b stored in the a slot; key looked up by pointer on the global table object,
// and if the found value differs from the table's +4 field, Insert(&key, value).
struct Tab4ea {
    int* Find(int* bp, int* kp);
    void Insert(int* kp, int v);
    int v0;                                   // +0
    int v4;                                   // +4
};
extern Tab4ea* g_4ea440_tab;
// FUNCTION: 004ea440
void Tab4ea_Set_004ea440(int a, int b)
{
    Tab4ea* t = g_4ea440_tab;
    a = (a << 8) + b;
    int* r = t->Find(&b, &a);
    int v = *r;
    if (v != t->v4)
        t->Insert(&a, v);
}
