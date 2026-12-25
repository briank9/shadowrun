// FUNCTION: 0x0050a7b0
// STATUS: MATCH (100.0%)
// DOES: [Files] Writes a list of 8-byte entries to a stream: first the count, then every entry.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Reserve(int bytes);
    virtual void v5(); virtual void v6();
    virtual void Write(void* data, int bytes);
};
struct Vec {
    char* data;
    int count;
};
Stream* Vec_SerializeCount8(Stream* s, Vec* v) {
    int n = v->count;
    s->Write(&n, 4);
    s->Reserve(v->count * 8);
    for (int i = 0; i < n; i++) {
        s->Write(v->data + i * 8, 8);
    }
    return s;
}
