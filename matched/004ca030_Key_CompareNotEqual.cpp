// STATUS: MATCH
// DOES: [Menus] Returns whether two states of the menus differ: four blocks with an on mark and three values, which count only when the block is on.
struct Block {
    int on;
    int a, b, c;
    __forceinline bool operator==(const Block& o) const {
        if (on != o.on) return false;
        if (on != 0) {
            if (a != o.a || b != o.b || c != o.c) return false;
        }
        return true;
    }
};

struct Key {
    Block b0, b1, b2, b3;
    bool NotEquals(const Key& o) const;
};

// FUNCTION: 004ca030
bool Key::NotEquals(const Key& o) const
{
    if (b0 == o.b0 && b1 == o.b1 && b2 == o.b2 && b3 == o.b3) return false;
    return true;
}
