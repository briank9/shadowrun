// STATUS: MATCH
// DOES: [AI] Halves how much a squad member wants something that leads away from the goal areas; resurrection is not affected.
// NAME: sr::teams_State::ApplyWeight
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
};
inline const Vec3& MaxVec() {
    static Vec3 s(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
    return s;
}
struct Target { bool TestRadius(const Vec3* p, float r); };    // 0x59fd60
struct NodeList;
struct ListIter {
    NodeList* m_list;
    void* m_node;
    void First();                                               // 0x480c70
    Target* Next();                                             // 0x480de0
    void Done();                                                // 0x480d20
};
struct Tree { bool IsAncestorOf(void* other); };               // 0x488ca0
extern void* DAT_019595cc;
struct Actor;
struct Handle { Actor* Get(); };                                 // 0x771df0
struct Ctx { char pad_0[8]; Tree* tree; };

namespace sr {
struct teams_State {
    char pad_0[0x40];
    Handle h;
    float vf42(int a, Ctx* c, float f, const Vec3* volatile v);
};

// FUNCTION: 0084cb30
float teams_State::vf42(int a, Ctx* c, float f, const Vec3* volatile v) {
    bool ok = true;
    if (*v != MaxVec()) {
        if (h.Get() != 0 && !c->tree->IsAncestorOf(DAT_019595cc)) {
            Actor* act = h.Get();
            __declspec(align(8)) ListIter it;
            it.m_list = ((NodeList* (__thiscall*)(Actor*))(*(void***)act)[0x80])(act);
            it.m_node = 0;
            it.First();
            Target* t = it.Next();
            if (t) {
                do {
                    it.Done();
                    if (t->TestRadius(v, ((float (__thiscall*)(Actor*))(*(void***)act)[0x57])(act))) ok = false;
                    t = it.Next();
                } while (t);
                if (ok) return f * 0.5;
            }
        }
    }
    return f;
}
}
