// STATUS: MATCH
// DOES: [Data] Writes all sections of a settings file to a stream.
// NAME: ConfigFile::WritePages
struct Stream;

struct Node
{
    void Write(Stream& s, bool wide, int indent);
};

struct DumpList
{
    char pad_0[0xc];
    int count;
    char pad_1[4];
    Node** entries;
    void WriteEntriesLoop(Stream& f, bool unicode, int c);
};

// FUNCTION: 00476e50
void DumpList::WriteEntriesLoop(Stream& f, bool unicode, int c)
{
    int i = 0;
    if (0 < count)
    {
        do
        {
            entries[i]->Write(f, unicode, c);
            i = i + 1;
        } while (i < count);
    }
}
