// STATUS: MATCH
// DOES: [HUD] Buy screen: selects the entry of the open page that is under the mouse pointer.
// NAME: sr::HUDBuy::SelectEntryAt
struct Rect { float x0, y0, x1, y1; };
struct RectList;
struct RectRange {
    RectList* list;
    Rect* cur;
    Rect* last;
};
struct RectList {
    int a;
    Rect* begin;
    Rect* end;
    RectRange Range();
};
struct RectIter {
    RectList* list;
    Rect* p;
    __forceinline RectIter(const RectRange& r) : list(r.list) { if (list) p = r.cur; }
    __forceinline bool Done() const { return list == 0 || p == list->end; }
    __forceinline void Next() { ++p; }
};
struct HandleTable { int Lookup(); };
struct Owner {
    char pad_0[0x460];
    HandleTable table;
};

struct Grid {
    char pad_0[0x18];
    Owner* owner;
    char pad_1c[0xe0 - 0x1c];
    int selected;
    bool Step(int v);
    void FindContainingRect(float x, float y, RectList* list);
};

// FUNCTION: 00924ab0
void Grid::FindContainingRect(float x, float y, RectList* list)
{
    int i = 0;
    RectIter it(list->Range());
    if (it.list != 0) {
        for (; it.p != it.list->end; it.Next(), ++i) {
            Rect* p = it.p;
            if ((double)x >= p->x0 && (double)x <= p->x1 && (double)y >= p->y0 && (double)y <= p->y1) {
                selected = i;
                Step(owner->table.Lookup());
                return;
            }
        }
    }
}
