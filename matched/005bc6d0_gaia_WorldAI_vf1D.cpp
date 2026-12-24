// STATUS: MATCH
// DOES: [AI] Hears that an object was destroyed and takes it out of the obstacles for the path search.
// NAME: gaia::WorldAI::OnObjectDestroyed
struct Sub { int h; Sub(int v) throw(); };
struct Elem { int d[9]; };
struct Key { int pad_0[4]; short id; };

namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    int field_04;
    int pad_08[5];
    short id;
    Sub sub20;
    void Init(const Elem* p);
    AIMap_PositionInfo(const Elem* p) : sub20(0xff) { field_04 = 0; Init(p); }
};
}

struct Iter { Elem* p; };

struct ElemVec {
    int al;
    Elem* first;
    Elem* last;
    Elem* end_;
    Iter erase(Iter where);
};

namespace gaia {
struct WorldAI {
    int pad_0[0x1e0 / 4];
    ElemVec vec;
    virtual void vf1D(Key* k);
};
}

// FUNCTION: 005bc6d0
void gaia::WorldAI::vf1D(Key* k)
{
    short key = k->id;
    ElemVec& v = vec;
    Elem* it = v.first;
    while (it != v.last) {
        AIMap_PositionInfo info(it);
        if (info.id == key) {
            Iter w; w.p = it;
            v.erase(w);
            return;
        }
        ++it;
    }
}
