// STATUS: MATCH
struct Table {
    void LookupLocked(int a, int b);
};
extern Table* DAT_01279c1c;
// FUNCTION: 005bdcb0
void __stdcall Thunk_Table_LookupLocked(int p)
{
    DAT_01279c1c->LookupLocked(p, 0);
}
