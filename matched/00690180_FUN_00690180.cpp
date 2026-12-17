// STATUS: 31.2% guessed flag probe and send; the original keeps the flag in its stack slot without a join
struct Src5 { char pad[0x44]; unsigned char a44; char pad2[9]; unsigned char a4e; };
struct Rq {
    void Probe(unsigned char* b);
    void Send(Src5* s);
    void Fn(Src5* s);
};

// FUNCTION: 00690180
void Rq::Fn(Src5* s)
{
    unsigned char b;
    if (s->a44 != 0) b = 1;
    else if (s->a4e != 0) b = 1;
    else b = 0;
    Probe(&b);
    if (!b) Send(s);
}
