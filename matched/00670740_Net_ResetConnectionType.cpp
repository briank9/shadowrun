// STATUS: MATCH
struct Stream {
    int pad_0;
    int mode;
    void ReadType(unsigned* p);    // 0x62ed10
    void WriteType(unsigned* p);   // 0x62eb10
};

struct NetHolder {
    Stream* s;
    void Reset();
};

// FUNCTION: 00670740
void NetHolder::Reset()
{
    unsigned type = 0;
    if (s->mode == 2) {
        s->ReadType(&type);
        s = 0;
        return;
    }
    s->WriteType(&type);
    s = 0;
}
