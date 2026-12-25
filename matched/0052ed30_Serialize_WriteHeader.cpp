// STATUS: MATCH
// DOES: [Network] Writes the head of the start data of an object: the number of its class, one value, and the reference at offset 0x10.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream* Write(void*, int);
};
struct Type { int pad[2], id; };
struct Meta { int pad[9]; Type* type; };
struct Header { int pad[2]; Meta* meta; int tag, data[2]; };
// FUNCTION: 0052ed30
void Serialize_WriteHeader(Stream* s, Header* h) {
    int zero = 0;
    int* id = &h->meta->type->id;
    s->Write(id, 4)->Write(&zero, 4);
    s->Write(h->data, 8);
}
