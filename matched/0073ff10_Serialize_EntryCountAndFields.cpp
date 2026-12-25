// STATUS: MATCH
// DOES: [Files] Writes a list of players: first the count, then the number and name of each.
struct String { int data[2]; };
struct Entry {
    unsigned __int64 id;
    String name;
};
struct Entries { Entry* data; int count; };
struct Writer {
    void WriteByte(unsigned char&);
    void WriteId(unsigned __int64&);
    void WriteName(String&);
};

// FUNCTION: 0073ff10
void Serialize_EntryCountAndFields(Writer* w, Entries* entries)
{
    unsigned char count = (unsigned char)entries->count;
    w->WriteByte(count);
    for (int i = 0; i < count; ++i) {
        w->WriteId(entries->data[i].id);
        w->WriteName(entries->data[i].name);
    }
}
