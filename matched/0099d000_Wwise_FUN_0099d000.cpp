// STATUS: 78.4% Wwise vcall: orig is call dword ptr [eax+0xec] (memory operand), /O2 gives mov edx,[eax+0xec]; call edx; /O1 /Gy changes the loop shape (13.9%)
struct Sub { char p[0xc]; void* key; };
struct Hold;
struct Ref { Ref* next; Hold* h; };
struct Obj { char p0[0xc]; Sub* s; char p1[0xc]; Ref* refs; };
struct Entry { void* a; Obj* o; };
struct Table {
    char p0[8];
    Entry* begin;
    Entry* end;
    void Fn(void* key);
};

// FUNCTION: 0099d000
void Table::Fn(void* key)
{
    Entry* it = begin;
    if (it == end) return;
    for (; it != end; it++) {
        Obj* o = it->o;
        Sub* s = o->s;
        if (s && s->key == key) {
            for (Ref* r = o->refs; r; r = r->next) {
                typedef void (__thiscall *VF)(void*);
                VF f = (VF)(*(void***)r->h)[59];
                f(r->h);
            }
            return;
        }
    }
}
