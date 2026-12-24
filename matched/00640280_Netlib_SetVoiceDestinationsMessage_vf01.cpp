// STATUS: MATCH
// DOES: [Network] Reads or writes the message about the ways of voice chat, 32 entries in a short form.
// NAME: Netlib::SetVoiceDestinationsMessage::Serialize
struct Id { unsigned v; };
struct Stream {
    int pad0;
    int mode;
    void ReadBool(bool* p);
    void WriteBool(bool* p);
    void ReadId(Id* p);
    void WriteId(Id* p);
};
struct Entry0 { int a; char flag; char pad[0x3f]; };
struct Entry : Entry0, Id { };
struct Message {
    char pad[0x10];
    void Serialize(Stream* s);
};
struct SetVoiceDestinationsMessage : Message {
    Entry entries[32];
    void Serialize(Stream* s);
};
// FUNCTION: 00640280
void SetVoiceDestinationsMessage::Serialize(Stream* s)
{
    Message::Serialize(s);
    for (unsigned i = 0; i < 32; ++i) {
        Entry* e = &entries[i];
        bool a, b;
        if (s->mode == 2) {
            s->ReadBool(&a);
            if (a) {
                s->ReadBool(&b);
                if (b) e->v = 0x80000000;
                else { e->v = i; e->flag = 0; }
                continue;
            }
        } else {
            if (e->v == 0x80000000) { a = true; b = true; }
            else if (e->v == i) { a = true; b = false; }
            else a = false;
            s->WriteBool(&a);
            if (a) { s->WriteBool(&b); continue; }
        }
        if (s->mode == 2) s->ReadId(e);
        else s->WriteId(e);
    }
}
