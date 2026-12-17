// STATUS: 72.5% original keeps the out store in one shared exit with the end update; ours duplicates the tail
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
                d->a = src->a;
                d->b = src->b;
                src++;
                d++;
            } while (src != e);
        }
        end = d;
    }
    *out = dst;
}
