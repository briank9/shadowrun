// STATUS: 92.6% loop body register choice for the this/arg pointers differs (original loads 1st arg into ebp first)
struct DumpEntry
{
    void Write(int a, int b, int c);
};

struct DumpList
{
    char pad_0[0xc];
    int count;
    char pad_1[4];
    DumpEntry** entries;
    void WriteEntriesLoop(int a, int b, int c);
};

// FUNCTION: 00476e50
void DumpList::WriteEntriesLoop(int a, int b, int c)
{
    int i = 0;
    if (0 < count)
    {
        do
        {
            entries[i]->Write(a, b, c);
            i = i + 1;
        } while (i < count);
    }
}
