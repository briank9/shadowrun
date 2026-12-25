// STATUS: MATCH
// DOES: [Containers] Takes a range of 8-byte entries out of an array and moves the later ones up; returns the place through the first argument.
// FLAGS: /O1 /Gy /EHsc /MD
struct Pair8 { int a; int b; };
struct Ctx { char pad[8]; Pair8* end; void Move(Pair8** out, Pair8* dst, Pair8* src); };
// FUNCTION: 006f6820
void Ctx::Move(Pair8** out, Pair8* dst, Pair8* src)
{
    if (dst != src) {
        Pair8* e = end;
        Pair8* d = dst;
        if (src != e) {
            do {
                *d = *src;
                src++;
                d++;
            } while (src != e);
        }
        end = d;
    }
    *out = dst;
}
