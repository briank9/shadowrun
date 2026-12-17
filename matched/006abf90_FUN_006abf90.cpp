// STATUS: 28.0% guessed stream-read pair; the vcall argument frame (arg1 reused as pointer) is not understood yet
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual Stream* Read(void* buf, unsigned n);
};
struct Acc { char pad[0x10]; unsigned total; unsigned peak; };

// FUNCTION: 006abf90
void Acc_Read2(Acc* self, unsigned extra)
{
    unsigned a = 0;
    Stream* s = (Stream*)self;
    Stream* t = s->Read(&a, 4);
    unsigned b = 0;
    t->Read(&b, 4);
    self->total = self->total + extra;
    if (self->total > self->peak) self->peak = self->total;
}
