// STATUS: MATCH
// DOES: [Rendering] Copies a drawing step into the store of a frame.
// NAME: Elemental::Snapshot::CopyDrawCommand
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);

struct Owner;
struct Record {
    char pad[0x38];
    int x, y, z;
    int values[16];
    void Init(Owner*, const Record*);
};
struct Owner {
    Record* Allocate();
    Record* CloneRecord(const Record*);
};

// FUNCTION: 0055c760
Record* Owner::CloneRecord(const Record* src) {
    Record* dest = Allocate();
    if (!dest) return 0;
    dest->Init(this, src);
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
    memcpy_s(dest->values, sizeof dest->values, src->values, sizeof src->values);
    return dest;
}
