// STATUS: MATCH
// NAME: Elemental::Mode::Mode
// DOES: [Rendering] Creates an empty drawing mode with three pairs of values.
namespace Elemental {
struct Base {
    Base(unsigned);
    virtual ~Base();
    char reserved[8];
};
struct Item {
    unsigned data[2];
    Item();
    ~Item();
};
struct Mode : Base {
    Item items[3];
    unsigned state;
    bool a, b;
    Mode(unsigned);
    virtual ~Mode();
};

// FUNCTION: 00560540
Mode::Mode(unsigned arg) : Base(arg), state(0), a(false), b(false) {}
}
