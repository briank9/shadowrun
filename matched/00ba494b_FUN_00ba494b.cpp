// STATUS: MATCH (100.0%) 2-arg __stdcall Contains(const Rect*, const Point*) under /O1 /Gy
// FUNCTION: 00ba494b
// FLAGS: /O1 /Gy
// DOES: [Math] Returns 1 when a point lies inside a rectangle, edges included.
// NAME: XuiRect_ContainsPoint_00ba494b
struct Point { float x, y; };
struct Rect { float left, top, right, bottom; };
int __stdcall Contains(const Rect* r, const Point* p) {
    if (p->x >= r->left && p->x <= r->right && p->y >= r->top && p->y <= r->bottom)
        return 1;
    return 0;
}
