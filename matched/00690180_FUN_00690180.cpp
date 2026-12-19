// STATUS: MATCH (single || expression keeps flag in stack slot without join, 60/60B)
struct Src5 { char pad[0x44]; unsigned char a44; char pad2[9]; unsigned char a4e; };
struct Rq { void Probe(unsigned char* b); void Send(Src5* s); void Fn(Src5* s); };
// FUNCTION: 00690180
void Rq::Fn(Src5* s) {
    unsigned char b = (s->a44 != 0 || s->a4e != 0);
    Probe(&b);
    if (!b) Send(s);
}
