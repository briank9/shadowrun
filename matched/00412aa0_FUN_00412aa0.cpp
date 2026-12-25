// STATUS: MATCH
// NAME: CTeam3ColumnList1::CTeam3ColumnList1
// DOES: [Menus] Creates an object of the class CTeam3ColumnList1: sets the 32-bit values at offsets 4, 0xc and 8 of the object to zero.
struct Base {
    int f4;
    int f8;
    int fc;
    Base() {
        f4 = 0;
        fc = 0;
        f8 = 0;
    }
};

struct Derived : Base {
    virtual void vf();
    Derived();
};

// FUNCTION: 00412aa0
Derived::Derived() {}
