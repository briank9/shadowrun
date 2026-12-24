// STATUS: MATCH
// DOES: [AI] Looks for a later path point that can be reached directly with a special kind of movement and goes on from there; tells whether it found one.
// NAME: gaia::AIMovement::SkipToReachablePoint
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Position {
    int data[5];
    Vec3 pos;
    Position(const Position& o);
};
extern const Position g_invalid;
extern const unsigned g_flags;

struct Waypoint {
    Position point;
    unsigned flags;
    void SetFlags(const unsigned& value);
};
struct Path {
    char pad0[0xa4c];
    Waypoint* first;
    Waypoint* last;
    bool TryLock();
    void Unlock();
    void Validate();
    int Size() { Validate(); return first ? last - first : 0; }
    const Waypoint& AtOffset(unsigned offset) {
        Validate();
        const char* data = reinterpret_cast<const char*>(first);
        return *reinterpret_cast<const Waypoint*>(data + offset);
    }
    Waypoint& At(int i) { Validate(); return first[i]; }
};
struct Info {
    char pad0[0x94];
    Vec3 pos;
    char pada0[0x14c - 0xa0];
    float height;
    char pad150[0x178 - 0x150];
    int type;
};
struct Actor { char pad0[0x1d8]; Info* info; };
struct Range { float minimum, maximum; };
struct Grid {
    Range range;
    char pad8[0x5c - 8];
};
struct Settings {
    char pad0[0x94];
    Grid grid[2];
};
struct World {
    char pad0[0x3c0];
    Settings** settings;
};
extern World* g_world;

struct Searcher {
    volatile int kind;
    Actor* actor;
    char pad8[0x50 - 8];
    int index;
    char pad54[8];
    float progress;
    char pad60[0x10];
    float distance;
    Path* a;
    Path* b;
    bool AIPath_FindNearestWaypoint(bool lastOnly);
};

// FUNCTION: 005f1740
bool Searcher::AIPath_FindNearestWaypoint(bool lastOnly)
{
    Position pos(g_invalid);
    Path* path = kind == 6 ? b : a;
    if (path->TryLock()) {
        int i = path->Size();
        if (i > 1) {
            Vec3 origin = actor->info->pos;
            --i;
            origin.y -= actor->info->height;
            if (i > index) {
                unsigned offset = i * sizeof(Waypoint);
                for (; i > index; --i, offset -= sizeof(Waypoint)) {
                    Vec3 point = path->AtOffset(offset).point.pos;
                    float x = point.x - origin.x;
                    float y = point.y - origin.y;
                    float z = point.z - origin.z;
                    float d = x*x + y*y + z*z;
                    Settings* settings = *g_world->settings;
                    int type = actor->info->type;
                    int group = (type == 1 || type == 4 || type == 3) ? 1 : 0;
                    Range range = settings->grid[group].range;
                    if (d <= (range.maximum + 1.0f) * (range.maximum + 1.0f) &&
                        d >= (range.minimum + 0.1f) * (range.minimum + 0.1f)) {
                        path->At(i).SetFlags(g_flags);
                        distance = 9999.0f;
                        index = i;
                        progress = 0;
                        path->Unlock();
                        return true;
                    }
                    if (lastOnly)
                        break;
                }
            }
        }
        path->Unlock();
    }
    return false;
}
