// STATUS: MATCH
// DOES: [Characters] Tells whether an animation state 6 or a setting of the character allows something.
// NAME: sr::Biped::IsState6OrAllowed
struct Object {
    char reserved[0x9c4];
    bool eligible;
};
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    copy.object = object;
    unsigned key = *handle;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}


struct Owner {
    char reserved[0x1c];
    unsigned handle;
    unsigned* Query(unsigned*);
    bool IsTypeEligible();
};

// FUNCTION: 007ae460
bool Owner::IsTypeEligible() {
    Object* object = Resolve(&handle);
    unsigned result;
    if ((*Query(&result) & 0x3fffc) == 0x18)
        return true;
    return object->eligible;
}
