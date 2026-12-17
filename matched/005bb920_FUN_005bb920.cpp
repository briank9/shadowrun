// STATUS: MATCH (first attempt)
struct Src { char pad[4]; int v; };
struct ObjD8 { char pad[0xd8]; int vd8; void SetFrom(const Src* p); };

// FUNCTION: 005bb920
void ObjD8::SetFrom(const Src* p)
{
    if (p)
        vd8 = p->v;
    else
        vd8 = 0;
}
