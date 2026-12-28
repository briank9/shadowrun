// STATUS: MATCH
// DOES: [Files] Reads two numbers from a stream, adds the second to a sum at offset 0x10 and notes the largest sum so far.
// NAME: Stream_ReadSkipHeader_006abf90
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream* Read(void* buf, unsigned n);
};
struct Acc { char pad[0x10]; unsigned total; unsigned peak; };
// FUNCTION: 006abf90
void __cdecl Acc_Read2(Stream* s)
{
    unsigned a;
    Stream* t = s->Read(&a, 4);
    unsigned b;
    t->Read(&b, 4);
    Acc* acc = (Acc*)s;
    acc->total += b;
    if (acc->total > acc->peak) acc->peak = acc->total;
}
