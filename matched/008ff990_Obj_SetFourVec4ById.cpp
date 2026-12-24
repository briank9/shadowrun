// STATUS: MATCH
// DOES: [HUD] Sets the colours of one icon of the game mode.
// NAME: HUDIcons_SetColors
struct Vec4 {
    float x, y, z, w;
    Vec4 &operator=(const Vec4 &v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Entry {
    int id;
    char pad[0x20 - 4];
    Vec4 a, b, c;
};
struct Owner {
    char pad[0xb4];
    Entry **first, **last;
    Entry *Find(int id) {
        for (Entry **it = first; it != last; ++it)
            if ((*it)->id == id) return *it;
        return 0;
    }
    void Set(int, const Vec4 &, const Vec4 &, const Vec4 &);
};

// FUNCTION: 008ff990
void Owner::Set(int id, const Vec4 &a, const Vec4 &b, const Vec4 &c) {
    Entry *e = Find(id);
    e->a = a;
    e->b = b;
    e->c = c;
}
