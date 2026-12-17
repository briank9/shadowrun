// STATUS: MATCH (first attempt)
struct Src { char pad[4]; int v; };
struct Obj88 { char pad[0x188]; int v188; void SetFrom(const Src* p); };

// FUNCTION: 0058b790
void Obj88::SetFrom(const Src* p)
{
    if (p)
        v188 = p->v;
    else
        v188 = 0;
}
