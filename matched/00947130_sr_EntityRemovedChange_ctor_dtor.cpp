// STATUS: MATCH
// NAME: sr::EntityRemovedChange::EntityRemovedChange_00947130
// DOES: [Network] Creates a change "object removed" of the match state for the given object: stores its 16-bit number and sets the flag at offset 4.
namespace sr {
struct StateOfTheWorldChange {
    StateOfTheWorldChange() throw();
    virtual ~StateOfTheWorldChange() throw();
    char field_04;
    char pad_5[7];
};
struct EntityRemovedChangeSrc {
    char pad_0[4];
    unsigned short f4;
};
struct EntityRemovedChange : StateOfTheWorldChange {
    EntityRemovedChange(const EntityRemovedChangeSrc* s) throw();
    virtual ~EntityRemovedChange() throw();
    unsigned short field_c;
};
}
// FUNCTION: 00947130
sr::EntityRemovedChange::EntityRemovedChange(const EntityRemovedChangeSrc* s) throw() : StateOfTheWorldChange() {
    field_c = s->f4;
    field_04 = 1;
}
