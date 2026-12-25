// STATUS: MATCH
// NAME: Adept::ComponentClassData::ComponentClassData
// DOES: [Core] Creates an object of the class Adept::ComponentClassData: runs the constructor of Adept::ReceiverClassData and sets the start value at offset 0x40.
namespace Adept {
struct ReceiverClassData {
    virtual void vf00();
    int pad_4[(0x40 - 4) / 4];

    ReceiverClassData(void*, void*, int, int, int, int, int, int, void*);
};

struct ComponentClassData : ReceiverClassData {
    int field_40;

    ComponentClassData(void*, void*, int, int, int, int, int, void*, int);
};

// FUNCTION: 0052f3b0
ComponentClassData::ComponentClassData(void* name, void* parent, int kind, int id,
                                       int a, int b, int count, void* entries, int flags)
    : ReceiverClassData(name, parent, kind, id, a, b, flags, count, entries)
{
    field_40 = 0;
}
}
