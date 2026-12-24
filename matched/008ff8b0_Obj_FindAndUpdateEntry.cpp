// STATUS: MATCH
// DOES: [HUD] Lets one icon of the game mode flash in a colour for a given time.
// NAME: HUDIcons_StartFlash
struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
struct Vec4 { float x, y, z, w; };
struct Entry {
    int id;
    char pad04[0x4c];
    Vec4 value;
    char pad60[0x18];
    double a, b, time;
};
struct Obj {
    char pad[0xb4];
    Entry** first;
    Entry** last;
    Entry* find(int id)
    {
        for (Entry** it = first; it != last; ++it) {
            if ((*it)->id == id)
                return *it;
        }
        return 0;
    }
    void update(int, double, double, const Vec4&);
};

// FUNCTION: 008ff8b0
void Obj::update(int id, double a, double b, const Vec4& value)
{
    Entry* entry = find(id);
    entry->time = g_clock->time;
    entry->a = a;
    entry->b = b;
    entry->value.x = value.x;
    entry->value.y = value.y;
    entry->value.z = value.z;
    entry->value.w = value.w;
}
