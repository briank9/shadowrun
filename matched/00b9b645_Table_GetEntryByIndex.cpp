// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b9b645
extern int g_TableDefaultEntries[];
struct Table {
    int pad[17];
    int* entries;
    int __thiscall GetEntryByIndex(int idx);
};
int Table::GetEntryByIndex(int idx)
{
    if (entries) return entries[idx + 1];
    return g_TableDefaultEntries[idx];
}
