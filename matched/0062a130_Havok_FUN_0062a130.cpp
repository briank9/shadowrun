// STATUS: MATCH (automatch: twin of 007acab0)
// DOES: [Core] Constructor of an object that holds a reference: sets the vtable and stores the number at offset 4 of the given object, or zero when there is none.
namespace sr {
struct SrcInfo {
    char pad_0[4];
    void* f4;
};
namespace Biped {
struct FootIkRaycastInterface {
    FootIkRaycastInterface(const SrcInfo* s) throw();
    virtual ~FootIkRaycastInterface() throw();
    void* field_04;
};
}
}
// FUNCTION: 0062a130
sr::Biped::FootIkRaycastInterface::FootIkRaycastInterface(const SrcInfo* s) throw() {
    field_04 = 0;
    if (s != 0) {
        field_04 = s->f4;
        return;
    }
    field_04 = 0;
}
