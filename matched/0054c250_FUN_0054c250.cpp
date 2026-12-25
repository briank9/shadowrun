// STATUS: MATCH
// DOES: [Rendering] Reads a record of 20 bytes and one more value, which is not used, from a stream.
struct SR_Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual SR_Stream* Ser(void* p, int n);
};
struct SR_Data {
    int f0, f4;
    int f8, fc, f10;
};
// FUNCTION: 0054c250
SR_Stream* SR_Serialize(SR_Stream* in, SR_Data* d) {
    SR_Stream* s = *(SR_Stream* volatile*)&in;
    SR_Stream* r = s->Ser(d, 8);
    r = r->Ser(&d->f8, 4);
    r = r->Ser(&d->fc, 4);
    r->Ser(&d->f10, 4);
    s->Ser(&in, 4);
    return s;
}
