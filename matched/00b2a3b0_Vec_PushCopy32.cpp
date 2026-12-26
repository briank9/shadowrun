// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Appends an entry of 32 bytes to a list.
// NAME: hkArray_PushBack32_00b2a3b0
struct Ent { int a; int b; int c; int pad; float x; float y; float z; float w; };
struct Vec { Ent* data; int count; void PushCopy(const Ent* s); };

// FUNCTION: 00b2a3b0
void Vec::PushCopy(const Ent* s)
{
    Ent* e = &data[count]; count = count + 1; e->a = s->a; e->b = s->b; e->c = s->c; e->x = s->x; e->y = s->y; e->z = s->z; e->w = s->w;
}
