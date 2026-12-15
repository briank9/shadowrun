// STATUS: MATCH
struct Item {
    int value;
    Item();
};
struct Slot {
    Item items[3];
};
struct Table {
    int a, b, c;
    Slot slots[16];
    int count;
    Table();
};

// FUNCTION: 005943d0
Table::Table() : a(0), b(0), c(0) {
    count = 0;
}
