// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Writes the six corner points (two triangles) of a letter with their texture coordinates; needs room for six.
// NAME: XuiFont_WriteQuad
struct Rc { float l, t, r, b; };
struct Vtx { float x, y, u, v; };

// FUNCTION: 00ba77cb
int __stdcall Copy6DwordsIfLarge(const Rc* p, const Rc* uv, Vtx* v, int n)
{
    int r = 0;
    if (n >= 6) {
    v[0].x = p->l; v[0].y = p->t; v[0].u = uv->l; v[0].v = uv->t;
    v[1].x = p->r; v[1].y = p->b; v[1].u = uv->r; v[1].v = uv->b;
    v[2].x = p->l; v[2].y = p->b; v[2].u = uv->l; v[2].v = uv->b;
    v[3].x = p->l; v[3].y = p->t; v[3].u = uv->l; v[3].v = uv->t;
    v[4].x = p->r; v[4].y = p->t; v[4].u = uv->r; v[4].v = uv->t;
    v[5].x = p->r; v[5].y = p->b; v[5].u = uv->r; v[5].v = uv->b;
    r = 6;
    }
    return r;
}
