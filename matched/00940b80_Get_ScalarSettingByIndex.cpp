// STATUS: MATCH
// DOES: [Weapons] Returns how strongly the weapon in hand magnifies at a zoom level; the third level needs the smartlink.
// NAME: sr::Biped::GetZoomFactor
struct Handle { unsigned h; void* Lookup(); };
struct ObjBase { bool IsStateSevenOrEight(); };
struct Table { char* LookupIdValue(); };
struct Obj { char pad_0[0x1c]; Table table; };

struct Owner {
    char pad_0[0x833];
    unsigned char m_index;
    char pad_834[4];
    Handle m_handles[4];
    bool IsStateNotThree(int flag);
    float GetScalar(int which);
};

// FUNCTION: 00940b80
float Owner::GetScalar(int which)
{
    unsigned char i = m_index;
    if (i < 4) {
        Handle* h = &m_handles[i];
        if (h != 0) {
            Obj* o = (Obj*)h->Lookup();
            if (o != 0 && !((ObjBase*)o)->IsStateSevenOrEight()) {
                char* v = o->table.LookupIdValue();
                if (which == 1) return *(float*)(v + 0x4d4);
                if (which == 2) return *(float*)(v + 0x4d8);
                if (which == 3 && IsStateNotThree(0x10)) return *(float*)(v + 0x4dc);
            }
        }
    }
    return 1.0f;
}
