// STATUS: MATCH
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
// FUNCTION: 007acab0
sr::Biped::FootIkRaycastInterface::FootIkRaycastInterface(const SrcInfo* s) throw() {
    field_04 = 0;
    if (s != 0) {
        field_04 = s->f4;
        return;
    }
    field_04 = 0;
}
