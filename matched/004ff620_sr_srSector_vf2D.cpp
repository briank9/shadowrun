// STATUS: MATCH
// DOES: [Map] Checks whether the sector of an object may be visible from this sector.
// NAME: Adept::Sector::CanSeeObjectSector
struct Kind { bool isA(int); };
extern int g_kind;
struct Data {
    int pad[2];
    Kind* type;
    char pad2[0x134];
    unsigned short index;
};
struct Object;
struct Methods {
    void* slots[0x98 / 4];
    Data* (__thiscall* get)(Object*);
};
struct Object { Methods* methods; };
struct Sector {
    char pad[0x130];
    unsigned* bits;
    int vf2D(Object*);
};

// FUNCTION: 004ff620
int Sector::vf2D(Object* obj) {
    Data* data = obj->methods->get(obj);
    if (data->type->isA(g_kind)) {
        unsigned index = data->index;
        if (!(bits[index >> 5] & (1u << (index & 31))))
            return 0;
    }
    return 1;
}
