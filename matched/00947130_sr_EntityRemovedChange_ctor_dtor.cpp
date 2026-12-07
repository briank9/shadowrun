// STATUS: MATCH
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
